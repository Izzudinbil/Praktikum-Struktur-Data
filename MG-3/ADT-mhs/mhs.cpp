#include "mhs.h"
#include <iostream>
using namespace std;

float hitungNilaiAkhir(float uts, float uas, float tugas){
    return 0.3f * uts + 0.4f * uas + 0.3f * tugas;
}

void inputMahasiswa(Mahasiswa &m){
    cout << "Nama : ";
    getline(cin, m.nama);
    cout << "NIM  : ";
    getline(cin, m.nim);
    cout << "UTS  : ";
    cin >> m.uts;
    cout << "UAS  : ";
    cin >> m.uas;
    cout << "Tugas: ";
    cin >> m.tugas;
    cin.ignore();

    m.nilaiAkhir = hitungNilaiAkhir(m.uts, m.uas, m.tugas);
}

void tampilkanMahasiswa(const Mahasiswa &m){
    cout << "| Nama: " << m.nama << " |"
         << " NIM: "  << m.nim << " |"
         << " UTS: " << m.uts  << " |"
         << " UAS: " << m.uas  << " |"
         << " Tugas: " << m.tugas << " |"
         << " Nilai Akhir: " << m.nilaiAkhir << " |" << endl;
}