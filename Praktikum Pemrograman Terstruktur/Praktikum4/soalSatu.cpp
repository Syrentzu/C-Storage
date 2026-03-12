#include "soalSatu.h"
#include <iostream>
#include <string>
using namespace std;

int main () {
    int gaji[3];
    int gajiBersih[3];
    string namaKaryawan[3];

    for (int i = 0; i < 3; i++)
    {
        cout<<"masukkan nama karyawan ke-"<<i+1<<": ";
        cin>>namaKaryawan[i];
        cout<<"masukkan gaji pokok: ";
        cin>>gaji[i];
    }
    
    for (int j = 0; j < 3; j++)
    {
        gajiBersih[j] = hitungGaji(gaji[j]);
    }

    cout<<"=== Data Karyawan ==="<<endl;
    cout<<"Nama     Gaji Pokok      Gaji Bersih"<<endl;

    for (int k = 0; k < 3; k++)
    {
        cout<<namaKaryawan[k]<<"    "<<gaji[k]<<"           "<<gajiBersih[k]<<endl;
    }
    
    return 0;
}