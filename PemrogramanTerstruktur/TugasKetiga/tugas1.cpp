#include <iostream>

using namespace std;

int main() {
    int input;

    cout<<"masukkan no bulan: ";
    cin>>input;
    cout<<endl;

    switch (input)
    {
    case 1:
    cout<<"bulan januari";
        break;
    
    case 2:
    cout<<"bulan Februari";
        break;

    case 3:
    cout<<"bulan Maret";
        break;

    
    case 4:
    cout<<"bulan April";
        break;

    
    case 5:
    cout<<"bulan Mei";
        break;

        
    case 6:
    cout<<"bulan Juni";
        break;

    
    case 7:
    cout<<"bulan Juli";
        break;

    
    case 8:
    cout<<"bulan Agustus";
        break;

    
    case 9:
    cout<<"bulan September";
        break;

    
    case 10:
    cout<<"bulan Oktober";
        break;

    
    case 11:
    cout<<"bulan November";
        break;
    
    case 12:
    cout<<"bulan Desember";
        break;
        
    default:
    cout<<"Input bulan harus dari 1 - 12";
        break;
    }

    return 0;
}