#include <iostream>
using namespace std;

int main() {
    int bahan1, bahan2, bahan3, bahan4, bahan5, total, total1, deposit, totalSetelahDiskon, uangDibayar, uangKembalian;
    float diskon;

    cout<<"masukkan nilai bahan 1 = ";
    cin>>bahan1;
    cout<<"masukkan nilai bahan 2 = ";
    cin>>bahan2;
    cout<<"masukkan nilai bahan 3 = ";
    cin>>bahan3;
    cout<<"masukkan nilai bahan 4 = ";
    cin>>bahan4;
    cout<<"masukkan nilai bahan 5 = ";
    cin>>bahan5;

    cout<<"masukkan uang anda = ";
    cin>>deposit;

    diskon = 20/100.0;
    total = bahan1 + bahan2 + bahan3 + bahan4 + bahan5;
    
    
    if (total > 200000 && deposit >= total) 
    {
        cout<<"total belanja anda adalah "<<total<<endl;
        total1 = total * diskon;
        totalSetelahDiskon = total - total1;
        uangKembalian = deposit - totalSetelahDiskon;
        cout<<"total belanjaan anda mencapai 200.000, anda mendapat diskon 20%"<<endl;
        cout<<"total yang harus dibayar: "<<totalSetelahDiskon<<endl;
        cout<<"uang kembalian anda: "<<uangKembalian<<endl;

    } else if (total < 200000 && deposit >= total)
    {
        cout<<"total belanja anda adalah "<<total<<endl;
        uangKembalian = deposit - total;
        cout<<"total yang harus dibayar: "<<total<<endl;
        cout<<"uang kembalian anda: "<<uangKembalian<<endl;
    } else 
    {
        cout<<"total belanja anda adalah "<<total<<endl;
        cout<<"uang deposit anda lebih kecil dari total belanjaan anda";
    }
    return 0;
}