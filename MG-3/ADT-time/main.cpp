#include "time.h"
#include <iostream>
using namespace std;

int main(){
    Time T1, T2;

    createTime(T1, 10, 59, 59);
    createTime(T2, 11, 0, 5);

    cout << "Waktu T1: " << getHour(T1) << ":" << getMinute(T1) << ":" << getSecond(T1) << endl;
    cout << "Waktu T2: " << getHour(T2) << ":" << getMinute(T2) << ":" << getSecond(T2) << endl;

    cout << "Durasi (T2 - T1): " << durasi(T1,T2) << " detik" << endl;

    cout << "Next Second T1: ";
    nextSecond(T1);
    cout << getHour(T1) << ":" << getMinute(T1) << ":" << getSecond(T1) << endl;

    cout << "Prev Second T2: ";
    prevSecond(T2);
    cout << getHour(T2) << ":" << getMinute(T2) << ":" << getSecond(T2) << endl;
    
    return 0;
};