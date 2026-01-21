// main.cpp
#include "ll.h"
#include "ll.cpp"

int main(){
    LinkedList L;
    createList(L);

    int pilihan, nilai, cari;

    do{
        cout << "\n=== MENU SINGLE LINKED LIST (ADT Sederhana) ===\n";
        cout << "1. Tambah Data\n";
        cout << "2. Tampilkan Data\n";
        cout << "3. Cari Data\n";
        cout << "4. Keluar\n";
        cout << "Pilih: ";
        cin >> pilihan;

        switch (pilihan){
        case 1:
            cout << "Masukkan Nilai: ";
            cin >> nilai;
            Insert(L, nilai);
            break;
        case 2:
            Display(L);
            break;
        case 3:
            cout << "Masukkan nilai yang dicari: ";
            cin >> cari;
            Search(L, cari);
            break;
        case 4:
            cout << "Terima kasih!\n";
            break;
        default:
            cout << "Pilihan tidak valid!!\n";
        }
    } while (pilihan != 4);
    
    return 0;
}