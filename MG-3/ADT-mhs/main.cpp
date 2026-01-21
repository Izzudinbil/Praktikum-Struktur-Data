#include "mhs.h"
#include <iostream>
using namespace std;

const int maxMhs = 10;
int main(){
    Mahasiswa daftarMhs[maxMhs];
    int jumlah = 0;
    cout << "Input Data Mahasiswa \n";
    
    while (jumlah < maxMhs){
        cout << "\nMahasiswa ke- " << jumlah + 1 << endl;
        inputMahasiswa(daftarMhs[jumlah]);
        jumlah ++;
        char tambah;
        cout << "\nTambah mahasiswa (y/n): ";
        cin >> tambah;
        cin.ignore();

        if (tambah != 'y' && tambah != 'Y' ){
            break;
        }   
    }
    
    cout << "\nDaftar Mahasiswa\n";
    for (int i = 0; i < jumlah; i++){
        cout << "| "<< i + 1 << " ";
        tampilkanMahasiswa(daftarMhs[i]);
    }
    return 0;
}