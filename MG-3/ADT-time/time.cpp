#include "time.h"

void createTime(Time &T, int h, int m, int s){
    T.hh = h % 24;
    T.mm = m % 60;
    T.ss = s % 60;
}

int getHour(Time T){
    return T.hh;
}

int getMinute(Time T){
    return T.mm;
}

int getSecond(Time T){
    return T.ss;
}

void setHour(Time T, int h){
    T.hh = h % 24;
}

void setMinute(Time T, int m){
    T.mm = m % 60;
}

void setSecond(Time T, int s){
    T.ss = s % 60;
}

void nextSecond(Time &T){
    T.ss++;
    if (T.ss >= 60){
        T.ss = 0;
        T.mm++;
        if (T.mm >= 60){
            T.mm = 0;
            T.hh = (T.hh + 1) % 24;
        }
    } 
}

void prevSecond(Time &T){
    T.ss--;
    if (T.ss < 0){
        T.ss = 59;
        T.mm--;
        if (T.mm < 60){
            T.mm = 59;
            T.hh = (T.hh - 1 + 24) % 24;
        }
    } 
}

int durasi(Time T1, Time T2){
    int detik1 = T1.hh * 3600 + T1.mm * 60 + T1.ss;
    int detik2 = T2.hh * 3600 + T2.mm * 60 + T2.ss;
    return detik2 - detik1;
}