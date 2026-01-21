#include <iostream>
using namespace std;

int cariMinimum(int arr[], int n) {
    int minVal = arr[0];  
    for (int i = 1; i < n; i++) {
        if (arr[i] < minVal) {
            minVal = arr[i];
        }
    }
    return minVal;
}

int main() {
    int n;
    cout << "Masukkan ukuran array: ";
    cin >> n;

    int arr[n];
    cout << "Masukkan elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int hasil = cariMinimum(arr, n);

    cout << "Output: " << hasil << endl;

    return 0;
}
