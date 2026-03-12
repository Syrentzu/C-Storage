#include <iostream>

using namespace std;

int main() {
    int jarakMampu, literBensin, penampung;

    jarakMampu = 12;

    cout<<"selamat datang di program menghitung jarak tempuh mobil"<<endl;
    cout<<"masukkan jumlah liter bensin anda: ";
    cin>>literBensin;
    cout<<endl;

    penampung = literBensin * jarakMampu;

    cout<<"berikut adalah jarak total yang bisa ditempuh sesuai liter bensin anda: "<<penampung<<endl;

    

    return 0;
}