#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Masukkan ukuran array: ";
    cin >> n;

    int arr[n];
    cout << "Masukkan elemen array: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int *p = arr;          
    int maks = *p;         

    for (int i = 1; i < n; i++) {
        p++;               
        if (*p > maks) {
            maks = *p;
        }
    }

    cout << "Output: " << maks << endl;

    return 0;
}
