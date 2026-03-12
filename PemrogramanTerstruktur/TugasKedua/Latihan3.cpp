#include <iostream>
using namespace std;

int main() {
    int inputUang;
    int Seratus = 100000, limaPuluh = 50000, duaPuluh = 20000, sepuluh = 10000;
    int jumlahSeratus = 0, jumlahLimaPuluh = 0, jumlahDuaPuluh = 0, jumlahSepuluh = 0;

    cout << "Selamat datang di program penukaran uang" << endl;
    cout << "Masukkan jumlah uang Anda: ";
    cin >> inputUang;

    for (int i = 0; inputUang > 0; i++) {
        if (inputUang >= Seratus) {
            jumlahSeratus = inputUang / Seratus;
            inputUang %= Seratus;
        } else if (inputUang >= limaPuluh) {
            jumlahLimaPuluh = inputUang / limaPuluh;
            inputUang %= limaPuluh;
        } else if (inputUang >= duaPuluh) {
            jumlahDuaPuluh = inputUang / duaPuluh;
            inputUang %= duaPuluh;
        } else if (inputUang >= sepuluh) {
            jumlahSepuluh = inputUang / sepuluh;
            inputUang %= sepuluh;
        } else {
            
            break; // Jika uang kurang dari 10000
        }
    }

    // Menampilkan hasil
    cout << "Berikut adalah jumlah pecahan Anda: " << endl;
    cout << "Pecahan 100000: " << jumlahSeratus << endl;
    cout << "Pecahan 50000: " << jumlahLimaPuluh << endl;
    cout << "Pecahan 20000: " << jumlahDuaPuluh << endl;
    cout << "Pecahan 10000: " << jumlahSepuluh << endl;

    return 0;
}
