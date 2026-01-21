#ifndef PELAJARAN_H
#define PELAJARAN_H
#include <string>
using namespace std;

struct pelajaran{
    string namaMapel;
    string kodeMapel;
};

pelajaran createPelajaran(string nMapel, string kodePel);
void tampilPelajaran(const pelajaran &pel);

#endif