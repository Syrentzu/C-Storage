#include <iostream>
using namespace std;

int main() {
    int p,l,r;
    double phi = 3.14, hasil;

    cout << "masukkan panjang: ";
    cin >> p;
    cout << "masukkan lebar: ";
    cin >> l;
    cout << "masukkan jari-jari: ";
    cin >> r;
    hasil = (p * l) - (phi * r * r);
    cout << "hasilnya adalah: " << hasil << endl;
    return 0;
}