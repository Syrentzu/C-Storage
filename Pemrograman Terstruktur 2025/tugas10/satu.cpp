#include <iostream>
using namespace std;

int main() {
    int dataGabungan[2][3][5] = {
        // Layer 0 (Data 1)
        {
            {12, 7, 19, 3, 25},
            {4, 18, 9, 30, 1},
            {22, 5, 16, 8, 11}
        },
        // Layer 1 (Data 2)
        {
            {27, 4, 15, 33, 8},
            {19, 2, 41, 6, 23},
            {10, 35, 7, 29, 14}
        }
    };

    int jumlah[2] = {0, 0}; // menghitung jumlah kelipatan 3 tiap layer

    cout << "=== Mencari bilangan kelipatan 3 di Array 3 Dimensi ===" << endl;

    for (int i = 0; i < 2; i++) {
        cout << endl << "Sedang memproses Data Array Dimensi ke-3 layer ke-"<< (i) << " ..." << endl;

        for (int j = 0; j < 3; j++) {
            for (int k = 0; k < 5; k++) {
                if (dataGabungan[i][j][k] % 3 == 0) {
                    jumlah[i]++;
                    cout << "  ->: " << dataGabungan[i][j][k]<< " Adalah Kelipatan 3" << endl;
                }
            }
        }

        cout << "Jumlah bilangan kelipatan 3 pada layer ke-"<< i << " adalah " << jumlah[i] << endl;
    }

    return 0;
}
