#include <iostream>
using namespace std;

// prosedur untuk menampilkan ucapan
void sapa(string nama){
    cout << "Hallo, " << nama << "! Selamat belajar C++." << endl;
}

int main(){
    string nama;
    cout << "Masukkan nama: ";
    cin >> nama;

    //panggil prosedur
    sapa(nama);
    return 0;
}