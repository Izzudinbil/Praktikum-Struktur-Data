#include "array.h"
#include <iostream>
using namespace std;

void tampilArray(const int arr[brs][klm]){
    for (int i = 0; i < brs; i++) {
        for (int j = 0; j < klm; j++) {
            cout << arr[i][j] << "\t";
        }
        cout << std::endl;
    }
}

void tukarElemenArray(int arr1[brs][klm], int arr2[brs][klm], int i, int j){
    if (i >= 0 && i < brs && j >= 0 && j < klm) {
        int temp = arr1[i][j];
        arr1[i][j] = arr2[i][j];
        arr2[i][j] = temp;
    } else {
        cout << "Posisi (" << i << ", " << j << ") tidak valid!" << endl;
    }
}

void tukarPointer(int* p1, int* p2){
    if (p1 != nullptr && p2 != nullptr) {
        int temp = *p1;
        *p1 = *p2;
        *p2 = temp;
    }
}