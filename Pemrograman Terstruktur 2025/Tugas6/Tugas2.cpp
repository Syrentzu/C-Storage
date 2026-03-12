#include <iostream>
using namespace std;

int main() {
    int uts,uas,tugas1, tugas2, total;
    float uts1,uas1,tugas12,tugas22;
    
    cout<<"masukkan nilai uts: ";
    cin>>uts;
    cout<<"masukkan nilai uas: ";
    cin>>uas;
    cout<<"masukkan nilai tugas1: ";
    cin>>tugas1;
    cout<<"masukkan nilai tugas2: ";
    cin>>tugas2;

    uts1 = 20/100.0 * uts;
    uas1= 30/100.0 * uas;
    tugas12 = 30/100.0 * tugas1;
    tugas22 = 20/100.0 * tugas2;
    
    total = uts1 + uas1 + tugas12 + tugas22;

    if (total > 65)
    {
        cout<<"total nilai anda adalah "<<total<<endl;
        cout<<"total nilai anda > 65, selamat anda lulus";
    } else
    {
        cout<<"total nilai anda adalah "<<total<<endl;
        cout<<"maaf nilai anda kurang dari 65, maka anda tidak lulus";
    }
        
}