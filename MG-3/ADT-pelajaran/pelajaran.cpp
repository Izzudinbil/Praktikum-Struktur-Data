#include "pelajaran.h"
#include <iostream>
using namespace std;

pelajaran createPelajaran(string nMapel, string kodePel){
    pelajaran pel;
    pel.namaMapel = nMapel;
    pel.kodeMapel = kodePel;
    return pel;
}

void tampilPelajaran(const pelajaran &pel){
    cout << "Nama pelajaran: "<< pel.namaMapel << endl;
    cout << "Kode mapel: " << pel.kodeMapel << endl;
}
