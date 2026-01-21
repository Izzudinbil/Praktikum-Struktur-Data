#include <iostream>
using namespace std;

int main(){
    int x = 100;
    int *p = &x;

    cout << "Nilai x: " << x << endl;
    cout << "Alamat x (&x): " << &x << endl;
    cout << "Isi pointer p: " << p << endl;
    cout << "Nilai yang ditunjuk *p: " << *p << endl;
}