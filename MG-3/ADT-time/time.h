#ifndef TIME_H
#define TIME_H

struct Time{
    int hh; //jam
    int mm; //menit
    int ss; //detik
};

/*Konstruktor*/
void createTime(Time &T, int h, int m, int s);
//membuat wakatu T dengan jam h, menit m, detik s

/*Selector*/
int getHour(Time T);
int getMinute(Time T);
int getSecond(Time T);

/*Mutator*/
void setHour(Time &T, int h);
void setMinute(Time &T, int m);
void setSecond(Time &T, int s);

/*Primitif*/
void nextSecond(Time &T);
//menambahkan 1 detik

void prevSecond(Time &T);
// mengurangi 1 detik

int durasi(Time T1, Time T2);
//menghitung selisih (dalam detik) antara T1 dan T2

#endif