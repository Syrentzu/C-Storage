#include <iostream>

using namespace std;

int main() {
    int barang1, barang2, barang3, totalHarga;
    float Pajak,penampung,setelahPajak;
    
    cout<<"selamat datang di supermarket"<<endl;
    cout<<"Silahkan masukkan harga sabun: ";
    cin>>barang1;
    cout<<endl<<"silahkan masukkan harga shampo: ";
    cin>>barang2;
    cout<<endl<<"silahkan masukkan harga pasta gigi: ";
    cin>>barang3;
    cout<<endl;

    totalHarga = barang1 + barang2 + barang3;
    Pajak = 0.10;
    
    cout<<"berikut total harga sebelum pajak: "<<totalHarga<<endl;
    penampung = totalHarga * Pajak;
    setelahPajak = penampung + totalHarga;
    cout<<"berikut pajak 10% yang harus dibayar: "<<penampung<<endl;
    cout<<"berikut total harga setelah pajak "<<setelahPajak<<endl;
    
    


    return 0;
}