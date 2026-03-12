#include <iostream>

using namespace std;

int main() {
    float Phi, Jari, luas, keliling;
    
    cout<<"silahkan masukkan jari jari lingkaran ";
    cin >> Jari;

    Phi = 3,14;
    luas = Phi * Jari * Jari;
    cout<<"berikut hasil luas lingkaran " << luas <<endl;

    keliling = 2 * Phi * Jari;
    cout<<"berikut hasil keliling lingkaran " << keliling <<endl;


}