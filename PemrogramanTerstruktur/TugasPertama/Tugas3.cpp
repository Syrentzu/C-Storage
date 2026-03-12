#include <iostream>

using namespace std;

int main(){
    //deklarasi variable yang akan digunakan pada perhitungan luas balok
    int P,L,T, Luas;
    //inisialisasi nilai Panjang,lebar, dan Tinggi Balok
    P = 10;
    L = 6;
    T = 8;
    //inisialisasi/pengisian rumus ke variable luas permukaan balok
    Luas = 2 * ((P * L) + (P + T) + (L * T));
    //Menampilkan Nilai Panjang,Lebar, dan Tinggi Balok dengan cout
    cout<<"-------------------------hitung Luas Balok---------------------------"<<endl;
    cout<<"Nilai Panjang dalam Balok adalah "<<P<<"cm"<<endl;
    cout<<"Nilai Lebar dalam Balok adalah "<<L<<"cm"<<endl;
    cout<<"Nilai Tinggi dalam Balok adalah "<<T<<"cm"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    //Menampilkan rumus dan hasil perhitungan Luas Permukaan Balok dengan cout
    cout<<"Rumus Luas Balok adalah 2 x ((P x L) + (P x T) + (L x T))"<<endl;
    cout<<"Berikut hasil Perhitungan Luas Permukaan Balok adalah "<<Luas<<"cm"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;

}