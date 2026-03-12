#include <iostream>

using namespace std;

int main() {
    int value1,value2,penampung;

    cout<<"Selamat datang di program menukar dua nilai variabel"<<endl;
    cout<<"silahkan masukkan value pertama: ";
    cin>>value1;
    cout<<endl<<"Silahkan masukkan value kedua: ";
    cin>>value2;
    cout<<endl;

    cout<<"value pertama anda adalah "<<value1<<" dan value kedua anda adalah "<<value2<<endl;

    penampung = value1;
    value1 = value2;
    value2 = penampung;

    cout<<"sekarang value pertama anda adalah "<<value1<<" dan value kedua anda adalah "<<value2<<endl;
    return 0;
}