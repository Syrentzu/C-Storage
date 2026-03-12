#include "satu.h"
#include <iostream>
#include <string>
using namespace std;

int main() {
    string namaItem[10] = {
        "telur", "gula", "indomie", "kopi", "garam",
        "Teh", "sabun", "odol", "sikat gigi", "shampo"
    };
    int hargaItem[10] = {
        15000, 18000, 4000, 35000, 4000,
        7000, 4000, 7500, 7500, 8000
    };

    int totalPendapatanHarian = 0;

    for (int orang = 1; orang <= 3; orang++) {
        string nama, alamat;
        int jumlahBeli;
        int indexItem[5] = {0};
        int jumlahItem[5] = {0};

        cout << "========= Supermarket Tegar =========" << endl;
        cout << "Pelanggan ke-" << orang << endl;

        cout << "Masukkan nama   : ";
        cin.ignore();
        getline(cin, nama);

        cout << "Masukkan alamat : ";
        getline(cin, alamat);

        cout << "===== MENU ITEM =====" << endl;
        for (int i = 0; i < 10; i++) {
            cout << (i + 1) << ". " << namaItem[i] << " = " << hargaItem[i] << endl;
        }

        cout << "Mau beli berapa barang? (maksimal 5): ";
        cin >> jumlahBeli;
        while (jumlahBeli < 1 || jumlahBeli > 5) {
            cout << "Input tidak valid. Masukkan angka 1-5: ";
            cin >> jumlahBeli;
        }

        for (int j = 0; j < jumlahBeli; j++) {
            int beliItem, jumlahBarang;
            cout << "Masukkan nomor barang: ";
            cin >> beliItem;
            cout << "Masukkan jumlah: ";
            cin >> jumlahBarang;

            if (beliItem >= 1 && beliItem <= 10) {
                indexItem[j] = beliItem - 1;
                jumlahItem[j] = jumlahBarang;
            } else {
                cout << "Barang tidak ada!" << endl;
                j--; // ulangi input
            }
        }

        int total = hitungTotal(hargaItem, indexItem, jumlahItem, jumlahBeli);

        int diskonPersen;
        cout << "Masukkan diskon (%): ";
        cin >> diskonPersen;
        while (diskonPersen < 0 || diskonPersen > 100) {
            cout << "Diskon tidak valid. Masukkan lagi: ";
            cin >> diskonPersen;
        }

        int totalBayar = hitungDiskon(total, diskonPersen);

        int bayar;
        cout << "Masukkan uang dibayar: ";
        cin >> bayar;
        while (bayar < 500) {
            cout << "Uang tidak valid (minimal 500). Masukkan lagi: ";
            cin >> bayar;
        }

        int kembalian = hitungKembalian(bayar, totalBayar);

        cetakStruk(
            nama, alamat, namaItem, hargaItem, indexItem, jumlahItem,
            jumlahBeli, total, diskonPersen, totalBayar, bayar, kembalian
        );

        totalPendapatanHarian += totalBayar;
    }

    cout << "========= LAPORAN HARIAN =========" << endl;
    cout << "Total pendapatan hari ini: " << totalPendapatanHarian << endl;
    cout << "=================================" << endl;

    return 0;
}
