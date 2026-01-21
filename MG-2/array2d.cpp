#include <iostream>
using namespace std;

int main(){
    int arr2d[2][2] = {
        {10,20},
        {30,40}
    };
    cout << "Array 2 dimensi:\n";
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            cout << arr2d[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}