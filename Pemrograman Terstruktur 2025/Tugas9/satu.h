#ifndef SATU_H
#define SATU_H

#include <iostream>
#include <string>
using namespace std;

int hitungSubtotal(int harga, int jumlah) {
    return harga * jumlah;
}

int hitungTotal(int hargaItem[], int indexItem[], int jumlahItem[], int jumlahBeli) {
    int total = 0;
    for (int i = 0; i < jumlahBeli; i++) {
        int idx = indexItem[i];
        total += hargaItem[idx] * jumlahItem[i];
    }
    return total;
}

int hitungDiskon(int total, int diskonPersen) {
    if (diskonPersen < 0) diskonPersen = 0;
    if (diskonPersen > 100) diskonPersen = 100;
    return total - (total * diskonPersen / 100);
}

int hitungKembalian(int bayar, int totalBayar) {
    return bayar - totalBayar;
}

void cetakStruk(string nama, string alamat, string namaItem[], int hargaItem[],
                int indexItem[], int jumlahItem[], int jumlahBeli,
                int total, int diskonPersen, int totalBayar,
                int bayar, int kembalian) {
    cout << "========= STRUK PEMBELIAN =========" << endl;
    cout << "Nama   : " << nama << endl;
    cout << "Alamat : " << alamat << endl;
    cout << "-----------------------------------" << endl;
    for (int i = 0; i < jumlahBeli; i++) {
        int idx = indexItem[i];
        int subtotal = hargaItem[idx] * jumlahItem[i];
        cout << namaItem[idx] << " x" << jumlahItem[i] << " = " << subtotal << endl;
    }
    cout << "-----------------------------------" << endl;
    cout << "Total sebelum diskon : " << total << endl;
    cout << "Diskon (" << diskonPersen << "%) : -" << (total * diskonPersen / 100) << endl;
    cout << "Total bayar          : " << totalBayar << endl;
    cout << "Uang dibayar         : " << bayar << endl;
    cout << "Kembalian            : " << kembalian << endl;
    cout << "===================================" << endl;
}

#endif
