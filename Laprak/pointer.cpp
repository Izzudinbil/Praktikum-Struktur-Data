#include <iostream>

using namespace std;
int main(){
    int a, b, c;
    int *p1, *p2, *p3;
    a = 10, b = 15, c = 27;
    cout << " a= " << a << endl;
    cout << " b= " << b << endl;
    cout << " c= " << c << endl;
    cout << " p1= " << (p1 = &a) << endl;
    cout << " p2= " << (p2 = &b) << endl;
    cout << "*p1= " << (*p1 = c) << endl;
    cout << "*p2= " << (a = *p2) << endl;
    cout << " b= " << (b = 6) << endl;
    cout << " p3= " <<(p3 = &b) << endl;
    cout << " p3= " << (p3 = &c) << endl;
    cout << "*p1= " << (*p1 = *p3) << endl;
    return 0; 
}