#include "array.h"
#include <iostream>
using namespace std;

int main(){
    int A[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };

    int B[3][3] = {
        {19, 18, 17},
        {16, 15, 14},
        {13, 12, 11}
    };

    int x = 10;
    int y = 20;
    int* p1 = &x;
    int* p2 = &y;

    cout << "Array Awal\n";
    cout << "Array A: \n";
    tampilArray(A);
    cout << "Array B: \n";
    tampilArray(B);
    
    cout << "Menukar elemen baris ke-2, kolom ke-3\n";
    tukarElemenArray(A, B, 1, 2); //baris ke-2, kolom ke-3 (elemen A[1][2] dan B[1][2])

    cout << "Array A setelah ditukar: \n";
    tampilArray(A);
    cout << "\nArray B setelah ditukar: " <<  endl;
    tampilArray(B);

    cout << "\nNilai awal x = " << x << ", y = " << y <<  endl;
    tukarPointer(p1, p2);
    cout << "Setelah tukar pointer: x = " << x << ", y = " << y << endl;
    return 0;
}