#include <iostream>
#include <string>

using namespace std;

int main() {
    string lanjut, kebalik, kata, namaInput,inisial,tempInput;
    int hitungKarakter;

    do {
        // 1. Reset Variabel di setiap perulangan baru
        kebalik = "";
        kata = "";
        inisial = "";
        hitungKarakter = 0;
        

        cout << "Masukkan nama lengkap: ";
        getline(cin, namaInput);

        // 2. Proses Membalik Kata dan Hitung Karakter
        tempInput = namaInput + " "; 
        for (int i = 0; i < tempInput.length(); i++) {
            if (tempInput[i] != ' ') {
                kata += tempInput[i];
                hitungKarakter++; // Hitung jika bukan spasi
            } else {
                if (kata != "") {
                    if (kebalik == "") {
                        kebalik = kata;
                    } else {
                        kebalik = kata + " " + kebalik;
                    } 
                    kata = "";
                }
            }
        }

        // 3. Ambil Inisial dari Nama yang Sudah Dibalik
        if (!kebalik.empty()) {
            inisial += kebalik[0]; // Ambil huruf pertama
            for (int i = 0; i < kebalik.length(); i++) {
                if (kebalik[i] == ' ' && i + 1 < kebalik.length()) {
                    if (kebalik[i + 1] != ' ') {
                        inisial += kebalik[i + 1];
                    }
                }
            }
        }

        // 4. Output
        cout << "Nama dibalik               : " << kebalik << endl;
        cout << "Inisial                    : " << inisial << endl;
        cout << "Jumlah karakter tanpa spasi: " << hitungKarakter << endl;

        cout << "\nIngin memasukkan nama lagi? (y/n): ";
        cin >> lanjut;

        // 5. Membersihkan Buffer
        cin.ignore(); 
        
    } while (lanjut == "Y" || lanjut == "y");

    return 0;
}