#include <iostream>

using namespace std;

int main() {
    int waktuDihabiskan, hitung, hari, jam,sisaHari, sisaJam, totalWaktu;

    totalWaktu = 168;
    hari = 24;
    cout<<"Selamat datang di program menghitung sisa waktu"<<endl;
    cout<<"masukkan waktu/jam yang telah anda habiskan: ";
    cin>>waktuDihabiskan;
    cout<<endl;
    hitung = totalWaktu - waktuDihabiskan;
    sisaHari = hitung / 24;
    sisaJam = hitung % 24;
    cout<<"Berikut sisa waktu anda adalah "<<sisaHari<<" hari"<< sisaJam<<" jam";




    return 0;
}