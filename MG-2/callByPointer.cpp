#include <iostream>
using namespace std;
void ubahNilai(int *p){ // menerima pointer
    *p = *p + 10;   //ubah isi alamat
    cout << "Didalam fungsi (call by pointer): " << *p << endl;
}

int main(){
    int x = 5;
    ubahNilai(&x); // kirim alamat = x
    cout << "Setelah fungsi, nilai x: " << x << endl;
    return 0;
}