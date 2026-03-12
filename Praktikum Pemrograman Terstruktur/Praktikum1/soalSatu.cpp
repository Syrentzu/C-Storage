#include <iostream>
using namespace std;

int main() {

    int atas,   bawah, tinggi, luas;
    
    cout<<"=============================================="<<endl;
    cout<<"     Program Luas Trapesium "<<endl;
    cout<<"=============================================="<<endl;
    cout<<"Masukkan panjang alas atas : ";
    cin>>atas;
    cout<<"Masukkan panjang alas bawah : "; 
    cin>>bawah;
    cout<<"Masukkan tinggi trapesium : ";
    cin>>tinggi;
    cout<<"=============================================="<<endl;
    
    luas = ((atas + bawah) / 2) * tinggi;

    cout<<"Luas trapesium adalah "<<luas;

    
    return 0;
}