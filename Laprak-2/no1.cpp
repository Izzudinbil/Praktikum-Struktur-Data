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

    int total = 0;
    for (int i = 0; i < n; i++) {
        total += arr[i];  
    }

    cout << "Output: " << total << endl;

    return 0;
}
