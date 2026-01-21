#include <iostream>

using namespace std;

struct mahasiswa{
    string nama;
    int umur;
};


int main()
{
    //definisi struct
    mahasiswa mhs1;

    // mengisi data
    mhs1.nama = "nbil";
    mhs1.umur = 19;

    cout << "Data Mahasiswa:" << endl;
    cout << "Nama : " << mhs1.nama << endl;
    cout << "Umur : " << mhs1.umur << endl;

    cout << "Operator Aritmatika\n" << endl;
    int x = 10;
    cout << "nilai awal = " << x << endl;

    x+=5;
    cout << "nilai ditambah = " << x << endl;

    x-=4;
    cout << "nilai dikurang = " << x << endl;

    x*=2;
    cout << "setelah dikali = " << x << endl;

    cout << "Operator Logika\n" << endl;
    bool a = true;
    bool b = false;

    cout << "a = " << a << endl;
    cout << "n = " << b << endl;

    cout << "a && b = " << (a&&b) << endl;
    cout << "a || b = " << (a||b) << endl;
    cout << "!a = " << (!a) << endl;

    cout << "Operator Increment\n" << endl;
    int y = 5;
    cout << "Nilai awal = " << y << endl;
    cout << "Pre-Increment " << (++y) << endl;
    cout << "Nilai x pre increment " << y << endl;
    cout << "Post-Increment " << (y++) << endl;
    cout << "Nilai x post increment " << y << endl;

    cout << "else if kondisi\n" << x << endl;
    int umur;
    cout << "Masukkan umur : ";
    cin >> umur;

    if (umur >= 18){
        cout << "Anda dewasa." << endl;
    }else if(umur < 12){
        cout << "Kecil." << endl;
    }else{
        cout << "Remaja." << endl;
    }

    cout << "Perulangan\n" << endl;
    cout << "for looping : " << endl;
    for (int i = 1; i <= 5; i++){
        cout << "Perulangan ke = " << i << endl;
    }
    //int i = 1;
    //while (i <= 5){
      //  cout << "Perulangan ke = " << i << endl;
        //i++
    //}

    return 0;
}
