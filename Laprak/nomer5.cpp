#include <iostream>

using namespace std;

const int nMax = 51;

struct mahasiswa{
    string NIM;
    string nama;
    int nilai;
};

int nilaiPertama(mahasiswa T[], int n, string NIM){
    for (int i = 0; i < n; i++)
    {
        if (T[i].NIM == NIM)
        {
        return T[i].nilai;
        }
    }
    return -1; 
}

int main(){
    mahasiswa dataMhs[nMax];
    int jmldata = 10;

    dataMhs[0] = {"114", "Nana", 97};
    dataMhs[1] = {"113", "Jojo", 70};
    dataMhs[2] = {"118", "Rere", 88};
    dataMhs[3] = {"116", "Koko", 40};
    dataMhs[4] = {"117", "Keke", 90};
    dataMhs[5] = {"116", "Koko", 60};
    dataMhs[6] = {"113", "Jojo", 50};
    dataMhs[7] = {"113", "Jojo", 80};
    dataMhs[8] = {"118", "Rere", 88};
    dataMhs[9] = {"119", "Roro", 100};

    string cariNIM1 = "113";
    int hasil1 = nilaiPertama(dataMhs, jmldata, cariNIM1);
    if (hasil1 != -1){
        cout << "Nilai pertama dengan NIM " << cariNIM1 << " adalah " << hasil1 << endl;
    }else{
        cout << "Mahasiswa tidak ditemukan" << endl;
    }
    
    
    string cariNIM2 = "116";
    int hasil2 = nilaiPertama(dataMhs, jmldata, cariNIM2);
    if (hasil2 != -1){
        cout << "Nilai pertama dengan NIM " << cariNIM2 << " adalah " << hasil2 << endl;
    }else{
        cout << "Mahasiswa tidak ditemukan" << endl;
    }

    string cariNIM3 = "120";
    int hasil3 = nilaiPertama(dataMhs, jmldata, cariNIM3);
    if (hasil3 != -1){
        cout << "Nilai pertama dengan NIM " << cariNIM3 << " adalah " << hasil3 << endl;
    }
    else{
        cout << "Mahasiswa tidak ditemukan" << endl;
    }

    return 0;
}