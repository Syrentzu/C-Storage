#include <iostream>
using namespace std;

void tukarUang(int jumlah) {
    if (jumlah >= 100000) {
        cout << "Pecahan Rp 100000: " << jumlah / 100000 << " lembar" << endl;
        jumlah %= 100000;
    }
    if (jumlah >= 50000) {
        cout << "Pecahan Rp 50000: " << jumlah / 50000 << " lembar" << endl;
        jumlah %= 50000;
    }
    if (jumlah >= 20000) {
        cout << "Pecahan Rp 20000: " << jumlah / 20000 << " lembar" << endl;
        jumlah %= 20000;
    }
    if (jumlah >= 10000) {
        cout << "Pecahan Rp 10000: " << jumlah / 10000 << " lembar" << endl;
        jumlah %= 10000;
    }
    if (jumlah >= 5000) {
        cout << "Pecahan Rp 5000: " << jumlah / 5000 << " lembar" << endl;
        jumlah %= 5000;
    }
    if (jumlah >= 2000) {
        cout << "Pecahan Rp 2000: " << jumlah / 2000 << " lembar" << endl;
        jumlah %= 2000;
    }
    if (jumlah >= 1000) {
        cout << "Pecahan Rp 1000: " << jumlah / 1000 << " lembar" << endl;
        jumlah %= 1000;
    }
    if (jumlah >= 500) {
        cout << "Pecahan Rp 500: " << jumlah / 500 << " lembar" << endl;
        jumlah %= 500;
    }
    if (jumlah >= 200) {
        cout << "Pecahan Rp 200: " << jumlah / 200 << " lembar" << endl;
        jumlah %= 200;
    }
    if (jumlah >= 100) {
        cout << "Pecahan Rp 100: " << jumlah / 100 << " lembar" << endl;
        jumlah %= 100;
    }
}

int main() {
    int jumlahUang;
    cout << "Masukkan jumlah uang: ";
    cin >> jumlahUang;

    tukarUang(jumlahUang);

    return 0;
}
