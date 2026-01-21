#include <iostream>
#include "queue.h"
#include "queue.cpp"
using namespace std;

int main(){
    Queue q;
    init(q);
    int pilihan, nilai;

    do{
        cout << "\n== PROGRAM QUEUE (ADT SEDERHANA) ==\n";
        cout << "1. Enqueue (Tambahkan data)\n";
        cout << "2. Dequeue (Hapus data)\n";
        cout << "3. Tampilkan isi queue\n";
        cout << "4. Keluar\n";
        cout << "pilih menu: ";
        cin >> pilihan;

        switch (pilihan){
        case 1:
            cout << "Masukkan nilai: ";
            cin >> nilai;
            enqueue(q, nilai);
            break;
        case 2:
            dequeue(q);
            break;
        case 3:
            display(q);
            break;
        case 4:
            cout << "Keluar dari program.\n";
            break;
        default:
            cout << "Pilihan tidak valid.\n";
            break;
        }
    }while(pilihan != 4);
    return 0;
}