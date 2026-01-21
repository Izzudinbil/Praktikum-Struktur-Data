#include "pelajaran.h"
#include <iostream>
using namespace std;

int main(){
    string namapel = "Struktur Data";
    string kodepel = "STD";
    pelajaran pel = createPelajaran(namapel, kodepel);
    tampilPelajaran(pel);
    return 0;
}