#include <iostream>

using namespace std;

int main() {
    int jumlahJamKerja,upahNormal,upahLembur,jamKerjaNormal, hitung,hitung2, penampung, penampung2;

    upahNormal = 20000;
    upahLembur = 30000;
    jamKerjaNormal = 8;

    cout<<"Selamat datang di program menghitung gaji karyawan"<<endl;
    cout<<"silahkan masukkan jumlah jam kerja anda: ";
    cin>>jumlahJamKerja;
    cout<<endl;
    
    if (jumlahJamKerja <= 8)
    {
        penampung = jumlahJamKerja * upahNormal;
        cout<<"Berikut adalah gaji anda: "<<penampung<<endl;
    } else
    {
        penampung = jumlahJamKerja - 8;
        penampung2 = penampung * upahLembur;
        hitung = (jumlahJamKerja - penampung) * upahNormal;
        hitung2 = hitung + penampung2;
        
        cout<<"karena anda terdeteksi terdapat lembur dengan total jam kerja: "<<jumlahJamKerja<<" jam"<<endl;
        cout<<"maka anda mendapat gaji dengan nominal berikut: "<<hitung<<" dan upah lembur anda adalah "<<penampung2<<endl;
        cout<<"total gaji anda adalah "<<hitung2<<endl;

    }
    
    

    return 0;
}