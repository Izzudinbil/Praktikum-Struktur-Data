#include <iostream>

using namespace std;

void tukar1(int a, int b){
    int temp;
    temp = a;
    a = b;
    b = temp;
}

void tukar2(int *a, int *b){
    int temp;
    temp = *a;
    *a = *b;
    *b = temp;
}

int main(){
    int a = 5;
    int b = 10;

    cout << "Sebelum ditukar : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    tukar1(a, b);
    cout << "Setelah ditukar dengan pass by value : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    tukar2(&a, &b);
    cout << "Setelah ditukar dengan pass by reference : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    tukar1(b, a);
    cout << "Setelah ditukar dengan pass by value : " << endl;
    cout << "a = " << a << endl;
    cout << "b = " << b << endl;

    return 0;
}