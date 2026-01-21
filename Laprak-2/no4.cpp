#include <iostream>
using namespace std;

void cariPasangan(int arr[], int n, int x) {
    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] + arr[j] == x) {
                cout << i << " " << j << endl; 
                return; 
            }
        }
    }
    cout << "None" << endl;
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

    int x;
    cout << "Masukkan nilai X: ";
    cin >> x;

    cout << "Output: ";
    cariPasangan(arr, n, x);

    return 0;
}
