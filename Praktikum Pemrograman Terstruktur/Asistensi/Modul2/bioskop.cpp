#include <iostream>
#include <string>
using namespace std;

int main() {
    string namaPelanggan, hari, transaksiLagi;
    int menu, pilihFilm, pilihJudul, jumlahTiket, totalHarga, hargaAwal;
    int diskonTambahan = 10;   // 10% tambahan weekday
    int diskonTiket = 5;     // 5% diskon jika beli >= 5 tiket

    string film[3][2] = {
        {"Avengers: Endgame", "Fast & Furious"},
        {"The Conjuring", "Insidious"},
        {"Mr. Bean", "The Dictator"}
    };

    do {
        cout << "===========================" << endl;
        cout << "     BIOSKOP EL MAJA" << endl;
        cout << "===========================" << endl;
        cout << "1. Beli Tiket" << endl;
        cout << "2. Lihat Daftar Film" << endl;
        cout << "3. Keluar" << endl;
        cout << "Pilih menu: ";
        cin >> menu;

    switch (menu) {
    case 1: {
        cout << endl << "Masukkan Nama Pelanggan: ";
        cin >> namaPelanggan;
        cout << "Pilih Kategori Film: " << endl;
        cout << "1. Action" << endl;
        cout << "2. Horror" << endl;
        cout << "3. Comedy" << endl;
        cout << "Masukkan pilihan (1-3): ";
        cin >> pilihFilm;

        switch (pilihFilm) {
        case 1: {
            cout << "Judul film dalam kategori Action: " << endl;
            for (int i = 0; i < 2; i++) {
                cout << (i+1) << ". " << film[0][i] << endl;
            }

            cout << "Pilih Judul (1-2): ";
            cin >> pilihJudul;
            cout << "Masukkan hari (weekday/weekend): ";
            cin >> hari;
            cout << "Masukkan jumlah tiket: ";
            cin >> jumlahTiket;

            cout << "=== RINCIAN PEMBELIAN ===" << endl;
            cout << "Nama Pelanggan   : " << namaPelanggan << endl;
            cout << "Kategori         : Action" << endl;

            if (pilihJudul == 1)
                {cout << "Judul Film       : Avengers: Endgame" << endl;}
            else if (pilihJudul == 2)
                {cout << "Judul Film       : Fast & Furious" << endl;}
            else
            {
                cout<<"Judul Film tersebut tidak ada"<<endl;
            }
            
            cout << "Jumlah Tiket     : " << jumlahTiket << endl;
            cout << "Harga Tiket      : Rp 50000" << endl;

            // Hitung harga
            hargaAwal = jumlahTiket * 50000;
            totalHarga = hargaAwal;

            if (hari == "weekday" && jumlahTiket >= 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                cout << "Diskon 5% (Beli 5 tiket atau lebih)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else if (hari == "weekday" && jumlahTiket < 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
            } else if (hari == "weekend" && jumlahTiket >= 5) {
                cout << "Diskon 5% (Beli 5 tiket atau lebih di weekend)" << endl;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else {
                totalHarga = hargaAwal;
            }

            cout << "Total Bayar      : Rp " << totalHarga << endl;
            cout << "==============================" << endl;
            break;
        }
        case 2: {
            cout << "Judul film dalam kategori Horror: " << endl;
            for (int i = 0; i < 2; i++) {
                cout << (i+1) << ". " << film[1][i] << endl;
            }

            cout << "Pilih Judul (1-2): ";
            cin >> pilihJudul;
            cout << "Masukkan hari (weekday/weekend): ";
            cin >> hari;
            cout << "Masukkan jumlah tiket: ";
            cin >> jumlahTiket;

            cout << "=== RINCIAN PEMBELIAN ===" << endl;
            cout << "Nama Pelanggan   : " << namaPelanggan << endl;
            cout << "Kategori         : Horror" << endl;

            if (pilihJudul == 1)
                cout << "Judul Film       : The Conjuring" << endl;
            else if (pilihJudul == 2)
                cout << "Judul Film       : Insidious" << endl;
            else
            {
                cout<<"Judul Film tersebut tidak ada"<<endl;
            }
            cout << "Jumlah Tiket     : " << jumlahTiket << endl;
            cout << "Harga Tiket      : Rp 50000" << endl;

            hargaAwal = jumlahTiket * 50000;
            totalHarga = hargaAwal;

            if (hari == "weekday" && jumlahTiket >= 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                cout << "Diskon 5% (Beli 5 tiket atau lebih)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else if (hari == "weekday" && jumlahTiket < 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
            } else if (hari == "weekend" && jumlahTiket >= 5) {
                cout << "Diskon 5% (Beli 5 tiket atau lebih di weekend)" << endl;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else {
                totalHarga = hargaAwal;
            }

            cout << "Total Bayar      : Rp " << totalHarga << endl;
            cout << "==============================" << endl;
            break;
        }
        case 3: {
            cout << "Judul film dalam kategori Comedy: " << endl;
            for (int i = 0; i < 2; i++) {
                cout << (i+1) << ". " << film[2][i] << endl;
            }

            cout << "Pilih Judul (1-2): ";
            cin >> pilihJudul;
            cout << "Masukkan hari (weekday/weekend): ";
            cin >> hari;
            cout << "Masukkan jumlah tiket: ";
            cin >> jumlahTiket;

            cout << "=== RINCIAN PEMBELIAN ===" << endl;
            cout << "Nama Pelanggan   : " << namaPelanggan << endl;
            cout << "Kategori         : Comedy" << endl;

            if (pilihJudul == 1)
                cout << "Judul Film       : Mr. Bean" << endl;
            else if (pilihJudul == 2)
                cout << "Judul Film       : The Dictator" << endl;
            else
            {
                cout<<"Judul Film tersebut tidak ada"<<endl;
            }
            cout << "Jumlah Tiket     : " << jumlahTiket << endl;
            cout << "Harga Tiket      : Rp 50000" << endl;

            hargaAwal = jumlahTiket * 50000;
            totalHarga = hargaAwal;

            if (hari == "weekday" && jumlahTiket >= 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                cout << "Diskon 5% (Beli 5 tiket atau lebih)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else if (hari == "weekday" && jumlahTiket < 5) {
                cout << "Tambahan 10% (weekday)" << endl;
                totalHarga -= hargaAwal * diskonTambahan / 100;
            } else if (hari == "weekend" && jumlahTiket >= 5) {
                cout << "Diskon 5% (Beli 5 tiket atau lebih di weekend)" << endl;
                totalHarga -= hargaAwal * diskonTiket / 100;
            } else {
                totalHarga = hargaAwal;
            }

            cout << "Total Bayar      : Rp " << totalHarga << endl;
            cout << "==============================" << endl;
            break;
        }
        default:
            break;
        }
        break;
    }
    case 2:
        cout<<"=== DAFTAR FILM ==="<<endl;
        cout<<"Action: "<<endl;
        for (int i = 0; i < 1; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                cout<<" - "<<film[i][j]<<endl;
            }
            
        }
        cout<<"Horror: "<<endl;
        for (int i = 1; i < 2; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                cout<<" - "<<film[i][j]<<endl;
            }
            
        }
        cout<<"Comedy: "<<endl;
        for (int i = 2; i < 3; i++)
        {
            for (int j = 0; j < 2; j++)
            {
                cout<<" - "<<film[i][j]<<endl;
            }
            
        }
    case 3:
        break;
    default:
        break;
    } 
    cout<<"Ingin melakukan transaksi lagi? (y/n): ";
    cin>>transaksiLagi;
    } while (transaksiLagi == "y");
    return 0;
}