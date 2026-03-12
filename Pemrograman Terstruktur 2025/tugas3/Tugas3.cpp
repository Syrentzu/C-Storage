#include <iostream>
using namespace std;

int main() {
    int alas, tinggi;
    float hasil;
    const float S = 0.5;

    cout<<"masukkan nilai alas = ";
    cin>>alas;
    cout<<"masukkan nilai tinggi = ";
    cin>>tinggi;

    hasil = S * alas * tinggi;

    cout<<"hasil luas segitiga = "<<hasil<<endl;

}