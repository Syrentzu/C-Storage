#include <iostream>

using namespace std;

int main() {
    //deklarasi variabel yang akan digunakan
    int alas, tinggi;
    float luas;
    //inisilisasi/pengisian nilai variable
    alas = 12;
    tinggi =  6;
    //inisilisasi/pengisian rumus kedalam variable luas
    luas = 0.5 * alas * tinggi;
    //menampilkan tinggi dan alas segitiga dengan cout
    cout<<"---------------hitung luas segitiga------------------"<<endl;
    cout<<"tinggi segitiga adalah "<<tinggi<<"cm"<<endl;
    cout<<"alas segitiga adalah "<<alas<<"cm"<<endl;
    cout<<"-----------------------------------------------------"<<endl;
    //menampilkan rumus dan hasil perhitungan luas segitiga
    cout<<"Rumus Luas Segitiga adalah 1/2 x alas x tinggi"<<endl;
    cout<<"berikut adalah hasil perhitungan luas segitiga: "<<luas<<endl;
    cout<<"-----------------------------------------------------"<<endl;

    return 0;
}