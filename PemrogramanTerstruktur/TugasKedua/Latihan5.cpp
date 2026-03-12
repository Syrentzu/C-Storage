#include <iostream>

using namespace std;

int main() {
    int kurs;
    float jumlahRupiah,jumlahDolar;

    cout<<"selamat datang di program penukaran mata uang"<<endl;
    cout<<"masukkan jumlah uang rupiah yang ingin ditukarkan: ";
    cin>>jumlahRupiah;
    cout<<endl<<"Kurs Dolar saat ini adalah Rp 15.000"<<endl;
    kurs = 15000;
    jumlahDolar = jumlahRupiah / kurs;
    cout<<"berikut jumlah dolar yang kamu dapatkan: "<<jumlahDolar<<" " <<"USD"<<endl;


    return 0;
}