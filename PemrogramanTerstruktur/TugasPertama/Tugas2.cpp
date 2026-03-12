#include <iostream>

using namespace std;

int main(){
    //Deklarasi Variable yang akan digunakan
    int D;
    float Phi, Keliling;
    //Inisialisasi/Pengisian nilai pada variabel yang digunakan
    Phi = 3.14;
    D = 24;
    //Inisialisasi/Pengisian rumus pada variabel keliling
    Keliling= Phi * D;
    //Menampilkan nilai Phi dan Diameter Lingkaran dengan cout
    cout<<"---------------hitung Keliling Lingkaran------------------------------"<<endl;
    cout<<"Nilai Phi dalam Lingkaran adalah "<<Phi<<"cm"<<endl;
    cout<<"Diameter Lingkaran adalah "<<D<<"cm"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    //Menampilkan rumus dan hasil perhitungan  keliling Lingkaran dengan cout
    cout<<"Rumus Keliling Lingkaran adalah Phi(3,14) x Diameter"<<endl;
    cout<<"Berikut hasil Perhitungan Keliling Lingkaran adalah "<<Keliling<<"cm"<<endl;
    cout<<"----------------------------------------------------------------------"<<endl;
    
    return 0;
}