#include <iostream>

using namespace std;

int main()
{
    // soal 1
    // int a ;
    // cout << "Masukkan angka : ";
    // cin >> a;
    // if (a == 5){
    //     cout << "Ini adalah angka lima" << endl;
    // } else {
    //     cout << "Ini bukan angka lima" << endl;
    // } 
    // return 0;
    //soal 2
    // int x;
    // cout << "Masukkan angka : ";
    // cin >> x;
    // if (x % 3 == 0){
    //     cout << "x adalah bilangan kelipatan tiga" << endl;
    // } else {
    //     cout << "x bukan bilangan kelipatan tiga" << endl;
    // }
    // return 0;
    //soal 3
    int x, hitung = 0, jml = 0;
    while (cout << "Masukkan angka: " && cin >> x && x != -999) {
        jml += x;
        hitung++;
    }
    if (jml > 0) {
        float rata = (float) jml / hitung;
        cout << "rata-rata: " << rata << endl;
    }else{
        cout << "rata-rata: 0" << endl;
    }
    return 0;
}
