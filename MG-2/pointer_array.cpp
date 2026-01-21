#include <iostream>
using namespace std;

int main(){
    int arr[3] = {10,20,30};
    int *p = arr; //sama dengan &arr[0]

    cout << "Elemen pertama: " << *p << endl;
    cout << "Elemen kedua: " << *(p + 1) << endl;
    cout << "Elemen ketiga: " << *(p + 2) << endl;
    return 0;
}