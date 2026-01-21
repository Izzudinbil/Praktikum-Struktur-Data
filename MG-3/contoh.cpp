#include <iostream>
using namespace std;

// Definisi node untuk singly linked list
struct Node {
    int info;       // Menyimpan data (informasi)
    Node* next;     // Pointer menuju node berikutnya
};
// Pointer awal list
Node* first = nullptr;

void createList(){
    first = nullptr; // awal list kosong
}

void insertFirst(int x) {
    Node* P = new Node;   // Buat node baru di heap
    P->info = x;          // Isi data dengan nilai x
    P->next = first;      // Hubungkan node baru ke node pertama lama
    first = P;            // Geser pointer first ke node baru
}

void insertLast(int x) {
    Node* P = new Node;   // Buat node baru
    P->info = x;          // Isi data
    P->next = nullptr;       // Node terakhir selalu menunjuk ke NULL

    if (first == nullptr) {  // Jika list masih kosong
        first = P;        // Node baru jadi elemen pertama
    } else {
        Node* Q = first;       // Mulai dari node pertama
        while (Q->next != nullptr) { // Telusuri sampai node terakhir
            Q = Q->next;
        }
        Q->next = P;      // Sambungkan node terakhir dengan node baru
    }
}

void insertAfter(int key, int x) {
    Node* Q = first;          // Mulai dari node pertama
    while (Q != nullptr && Q->info != key) { // Cari node dengan nilai "key"
        Q = Q->next;
    }

    if (Q != nullptr) {          // Jika ketemu
        Node* P = new Node;   // Buat node baru
        P->info = x;          // Isi data
        P->next = Q->next;    // Hubungkan ke node setelah Q
        Q->next = P;          // Hubungkan Q ke node baru
    }
}

void deleteFirst() {
    if (first != nullptr) {         // Pastikan list tidak kosong
        Node* P = first;         // Simpan node pertama
        first = first->next;     // Geser first ke node berikutnya
        delete P;                // Hapus node lama dari memori
    }
}

void deleteLast() {
    if (first != nullptr) {
        if (first->next == nullptr) { // Jika hanya 1 node
            delete first;
            first = nullptr;
        } else {
            Node* Q = first;
            Node* P = nullptr;
            while (Q->next != nullptr) { // Telusuri sampai node terakhir
                P = Q;
                Q = Q->next;
            }
            P->next = nullptr;     // Putuskan node terakhir
            delete Q;           // Hapus node terakhir
        }
    }
}

void deleteAfter(int key) {
    Node* Q = first;
    while (Q != nullptr && Q->info != key) { // Cari node dengan nilai key
        Q = Q->next;
    }

    if (Q != nullptr && Q->next != nullptr) {   // Jika ada node setelah Q
        Node* P = Q->next;   // Simpan node yang akan dihapus
        Q->next = P->next;   // Hubungkan Q ke node setelah P
        delete P;            // Hapus node P
    }
}

void updateNode(int oldValue, int newValue) {
    Node* P = first;
    while (P != nullptr && P->info != oldValue) { // Cari node dengan nilai oldValue
        P = P->next;
    }
    if (P != nullptr) {
        P->info = newValue;  // Ganti nilai dengan newValue
    }
}

void printList() {
    Node* P = first;          // Mulai dari node pertama
    while (P != nullptr) {       // Selama belum sampai akhir
        cout << P->info << " "; // Cetak data
        P = P->next;          // Lanjut ke node berikutnya
    }
    cout << endl;
}

int main() {
    createList();            // Buat list kosong
    
    insertFirst(13);         // List: 10
    insertLast(41);          // List: 10 -> 20
    insertAfter(13, 25); 
    insertAfter(25, 34);      // List: 10 -> 15 -> 20
    printList();             // Output: 10 15 20

    deleteFirst();           // Hapus 10
    printList();             // Output: 15 20

    deleteLast();            // Hapus 20
    printList();             // Output: 15

    updateNode(15, 99);      // Ganti 15 jadi 99
    printList();             // Output: 99
}

