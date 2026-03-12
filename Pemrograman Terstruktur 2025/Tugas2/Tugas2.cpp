#include <iostream>
using namespace std;    

int main() {
    int p,l,r,hasil1;
    float hasil2, hasil3;
    const float phi = 3.14;

    cout<<"masukkan nilai panjang = ";
    cin>>p;
    cout<<"masukkan nilai lebar = ";
    cin>>l;
    cout<<"masukkan nilai jari jari = ";
    cin>>r;

    hasil1 = p*l;
    hasil2= phi*r*r;
    hasil3 = hasil1 - hasil2;
    // cout<<"hasilnya adalah "<<hasil3;
    // cout<<"hasil luas persegi panjang = "<<hasil1<<endl;
    // cout<<"hasil luas lingkaran = "<<hasil2<<endl;
    cout<<"hasil luas daerah yang di arsir = "<<hasil3<<endl;
    return 0;
}