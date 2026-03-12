#include <iostream>
using namespace std;

int main () {
    int jumlahBeli, uangDibayar,hargaJerigen;
    float drum = 100000;
    float isiJerigen = 0.05;

    cout<<"mau beli berapa jerigen = ";
    cin>>jumlahBeli;
    hargaJerigen = drum * isiJerigen;
    cout << "Harga per jerigen (debug) = " << hargaJerigen<< endl;
    uangDibayar = jumlahBeli * hargaJerigen;

    cout<<"anda membeli "<<jumlahBeli<<" jerigen total harganya "<<uangDibayar<<endl;
    return 0;
}