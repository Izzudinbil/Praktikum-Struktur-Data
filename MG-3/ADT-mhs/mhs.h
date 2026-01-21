#ifndef MHS_H
#define MHS_H
#include <string>
using namespace std;

struct Mahasiswa{
    string nama;
    string nim;
    float uts;
    float uas;
    float tugas;
    float nilaiAkhir;
};

float hitungNilaiAkhir(float uts, float uas, float tugas);
void inputMahasiswa(Mahasiswa &m);
void tampilkanMahasiswa(const Mahasiswa &m);

#endif
