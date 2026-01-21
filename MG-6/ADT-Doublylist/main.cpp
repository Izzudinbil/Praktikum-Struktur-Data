#include "Doublylist.h"
#include "Doublylist.cpp"

int main() {
    List L;
    CreateList(L);

    infotype data;
    address P;
    string nopol;
    bool duplicate;
    char lanjut;

    do {
        cout << "Masukkan nomor polisi: ";
        cin >> data.nopol;
        cout << "Masukkan warna kendaraan: ";
        cin >> data.warna;
        cout << "Masukkan tahun kendaraan: ";
        cin >> data.thnBuat;
        duplicate = (findElm(L, data.nopol) != NULL);
        if (duplicate) {
            cout << "Nomor polisi sudah terdaftar" << endl;
            cout << endl;
            continue;
        }
        cout << endl;
        P = alokasi(data);
        insertLast(L, P);
        cout << "Tambah Data (y/n): ";
        cin >> lanjut;
        cout << endl;        
    }while (lanjut == 'y' || lanjut == 'Y');

    printInfo(L);

    cout << "\nMasukkan Nomor Polisi yang dicari: ";
    cin >> nopol;
    address Q = findElm(L, nopol);
    if (Q != NULL) {
        cout << "Nomor Polisi : " << Q->info.nopol << endl;
        cout << "Warna        : " << Q->info.warna << endl;
        cout << "Tahun        : " << Q->info.thnBuat << endl;
    } else {
        cout << "Data tidak ditemukan" << endl;
    }

    cout << "\nMasukkan Nomor Polisi yang akan dihapus: ";
    cin >> nopol;
    address delNode = findElm(L, nopol);

    if (delNode != NULL) {
        if (delNode == L.First) {
            deleteFirst(L, P);
        } else if (delNode == L.Last) {
            deleteLast(L, P);
        } else {
            deleteAfter(delNode->prev, P);
        }
        dealokasi(P);
        cout << "Data dengan nomor polisi " << nopol << " berhasil dihapus." << endl;
    } else {
        cout << "Nomor polisi tidak ditemukan." << endl;
    }

    printInfo(L);
    return 0;
}
