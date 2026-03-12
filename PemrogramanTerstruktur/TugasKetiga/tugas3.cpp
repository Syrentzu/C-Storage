#include <iostream>


using namespace std;

int main() {
    int inputNilai=0;
    char inputNilai1;

    cout<<"masukkan nilai awal: \n";
    cin>>inputNilai;

    cout<<"masukkan nilai selanjutnya: \n";
    cin>>inputNilai1;

    switch (inputNilai1)
    {
    case 'a':
        inputNilai = inputNilai + 8;
        break;
    case 'b':
        inputNilai = inputNilai + 6;
        break;
    case 'c':
        inputNilai = inputNilai + 4;
        break;
    case 'd':
        inputNilai = inputNilai + 2;
        break;
    case 'e':
        inputNilai = inputNilai + 0;
        break;
    
    default:
        cout<<"nilai yang harus dimasukkan hanya a,b,c,d,e";
        break;
    }

    cout<<"nilai anda sekarang adalah "<<inputNilai;


}