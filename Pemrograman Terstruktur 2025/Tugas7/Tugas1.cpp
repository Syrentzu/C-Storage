#include <iostream>
using namespace std;

int main() {
    int nilaiAngka;
    cout<<"masukkan nilai angka = ";
    cin>>nilaiAngka;
    if (nilaiAngka >= 80.56 && nilaiAngka <= 100)
    {
        cout<<"Nilai huruf = 'A'";
    } else if (nilaiAngka >= 70.56 && nilaiAngka <= 80.55)
    {
        cout<<"Nilai huruf = 'B+'";
    } else if (nilaiAngka >= 65.56 && nilaiAngka <= 70.55)
    {
        cout<<"Nilai huruf = 'B'";
    } else if (nilaiAngka >= 60.56 && nilaiAngka <= 65.55 )
    {
        cout<<"Nilai huruf = 'C+'";
    } else if (nilaiAngka >= 55.56 && nilaiAngka <= 60.55)
    {
        cout<<"Nilai huruf = 'C'";
    } else if (nilaiAngka >= 45.56 && nilaiAngka <= 55.55)
    {
        cout<<"Nilai huruf = 'D'";
    } else
    {
        cout<<"Nilai huruf = 'E'";
    }

    if (nilaiAngka )
    {
        /* code */
    }
    

    return 0;
}