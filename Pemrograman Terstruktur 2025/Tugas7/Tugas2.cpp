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

    if (uts <= 100 && uas <= 100 && tugas1 <= 100 & tugas2 <= 100)
    { 
        if (total >= 80.56 && total <= 100)
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'A'"<<endl;
            cout<<"total nilai anda > 55, selamat anda lulus"<<endl;
        } else if (total >= 70.56 && total <= 80.55)
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'B+'"<<endl;
            cout<<"total nilai anda > 55, selamat anda lulus"<<endl;
        } else if (total >= 65.56 && total <= 70.55)
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'B'"<<endl;
            cout<<"total nilai anda > 55, selamat anda lulus"<<endl;
        } else if (total >= 60.56 && total <= 65.55 )
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'C+'"<<endl;
            cout<<"total nilai anda > 55, selamat anda lulus"<<endl;
        } else if (total >= 55.56 && total <= 60.55)
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'C'"<<endl;
            cout<<"total nilai anda > 55, selamat anda lulus"<<endl;
        } else if (total >= 45.56 && total <= 55.55)
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'D'"<<endl;
            cout<<"maaf nilai anda kurang dari 55, maka anda tidak lulus"<<endl;
        } else
        {
            cout<<"total nilai anda adalah "<<total<<endl;
            cout<<"Nilai huruf = 'E'"<<endl;
            cout<<"maaf nilai anda kurang dari 55, maka anda tidak lulus"<<endl;
        }
    } else
    {
        cout<<"nilai yang anda masukkan lebih dari 100"; 
    }
    
    
    
}