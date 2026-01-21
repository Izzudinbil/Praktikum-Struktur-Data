#include <iostream>
using namespace std;

void ubahNilai(int a){
    a = a + 10;
    cout << "Didalam fungsi (call by value): " << a << endl;
}

int main(){
    int x = 5;
    ubahNilai(x); // parameter aktual = x
    cout << "Setelah fungsi, nilai x: " << x << endl;
    return 0;
}