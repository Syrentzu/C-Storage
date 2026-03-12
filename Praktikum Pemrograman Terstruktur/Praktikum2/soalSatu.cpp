#include <iostream>
#include <string>
using namespace std;

int main() {
    int jumlahSiswa, nilaiSiswa;
    string namaSiswa;

    cout<<"masukkan jumlah Siswa: ";
    cin>>jumlahSiswa;

    for (int  i = 1; i <= jumlahSiswa; i++)
    {
        cout<<"Siswa absen-"<<i<<endl;
        cout<<"masukkan nama siswa :";
        cin>>namaSiswa;
        cout<<"masukkan nilai siswa: ";
        cin>>nilaiSiswa;

        if (nilaiSiswa <= 100 && nilaiSiswa >= 85)
        {
            cout<<"Nilai Akhir : A"<<endl;
        } else if (nilaiSiswa <= 84 && nilaiSiswa >= 70)
        {
            cout<<"Nilai Akhir : B"<<endl;
        } else if (nilaiSiswa <= 69 && nilaiSiswa >= 55)
        {
            cout<<"Nilai Akhir : C"<<endl;
        } else if (nilaiSiswa <= 54 && nilaiSiswa >= 40)
        {
            cout<<"Nilai Akhir : D"<<endl;
        } else
        {
            cout<<"Nilai Akhir : E"<<endl;
        }

    }
    cout<<"Penilaian selesai untuk semua siswa";    

    return 0;
}