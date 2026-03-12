#include <iostream>
#include <string>
using namespace std;

int main() {
    int hidanganPembuka, hidanganPembuka2, hidanganPembuka3,hidanganUtama, hidanganUtama2,hidanganUtama3,hidanganPenutup,hidanganPenutup2,hidanganPenutup3, wine,wine2,wine3,total, diskonKartuKredit, diskonMember, noKartuKredit, noMember, totalDiskon;

    char inputPembuka,inputUtama, inputPenutup, inputWine, opsiPembayaran, opsiMember;
    string dibayarOleh, PunyaMember;

    noKartuKredit= 0;
    noMember = 0;
    total = 0;
    totalDiskon = 0;

    hidanganPembuka = 180000;
    hidanganPembuka2 =  250000;
    hidanganPembuka3 = 150000;

    hidanganUtama = 350000;
    hidanganUtama2 = 320000;
    hidanganUtama3 = 220000;

    hidanganPenutup = 120000;
    hidanganPenutup2 = 130000;
    hidanganPenutup3 = 110000;

    wine = 450000;
    wine2 = 500000;
    wine3 = 480000;

    cout<<"Selamat datang di restoran perancis, Silahkan Pilih menu"<<endl;
    cout<<"Berikut menu pembuka(Appetizer): "<<endl;
    cout<<"A. Escargot (bekicot) - Rp 180.000"<<endl;
    cout<<"B. Foie Gras (angsa) - Rp 250.000"<<endl;
    cout<<"C. Salade Nicoise (tuna) - Rp 150.000"<<endl;
    cout<<"Silahkan pilih menu pembuka: ";
    cin>>inputPembuka;


    switch (inputPembuka)
    {
    case 'A':
        total = total + hidanganPembuka;
        break;
    case 'B':
        total = total + hidanganPembuka2;
        break;
    case 'C':
        total = total + hidanganPembuka3;
        break;
    default:
        cout<<"Harap pilih satu diantara 3 pilihan yang ada \n";
        break;
    }

    cout<<"Berikut Menu Utama (Main Course): "<<endl;
    cout<<"A. Boeuf Bourguignon (Daging Sapi) - Rp 350.000"<<endl;
    cout<<"B. Coq Au Vin (Ayam) - Rp 320.000"<<endl;
    cout<<"C. Ratatouille (Tumis Sayur) - Rp 220.000"<<endl;
    cout<<"Silahkan pilih menu utama: ";
    cin>>inputUtama;

    switch (inputUtama)
    {
    case 'A':
        total = total + hidanganUtama;
        break;
    case 'B':
        total = total + hidanganUtama2;
        break;
    case 'C': 
        total = total + hidanganUtama3; 
        break;
    default:
        cout<<"Harap pilih satu diantara 3 pilihan yang ada \n";
        break;
    }

    cout<<"Berikut Menu Hidangan Penutup (Dessert): "<<endl;
    cout<<"A. Creme Brulee (Puding Karamel) - Rp 120.000"<<endl;
    cout<<"B. Tarte Tatin (Tart Apel) - Rp 130.000"<<endl;
    cout<<"C. Mousse Au Chocolat - Rp 110.000"<<endl;
    cout<<"Silahkan pilih menu penutup: ";
    cin>>inputPenutup;


    switch (inputPenutup)
    {
    case 'A':
        total = total + hidanganPenutup;
        break;
    case 'B':
        total = total + hidanganPenutup2;
        break;
    case 'C':
        total = total + hidanganPenutup3;
        break;
    default:
        cout<<"Harap pilih satu diantara 3 pilihan yang ada \n";
        break;
    }

    cout<<"Berikut menu Wine yang tersedia: "<<endl;
    cout<<"A. Chardonnay (Anggur Putih) - Rp 450.000"<<endl;
    cout<<"B. Cabernet Sauvignon (Anggur Merah) - Rp 500.000"<<endl;
    cout<<"C. Merlot (Anggur Merah) - Rp 480.000"<<endl;
    cout<<"Silahkan pilih Wine: ";
    cin>>inputWine;

    switch (inputWine)
    {
    case 'A':
        total = total + wine;
        break;
    case 'B':
        total = total + wine2;
        break;
    case 'C':
        total = total + wine3;
        break;
    default:
        cout<<"Harap pilih satu diantara 3 pilihan yang ada \n";
        break;
    }
    cout<<"berikut total harga dari menu pembuka, utama dan penutup: "<<total<<endl;
    cout<<"Mau bayar pakai pilihan pembayaran apa? "<<endl;
    cout<<"A. Tunai"<<endl;
    cout<<"B. Kartu Kredit"<<endl;
    cin>>opsiPembayaran;
    switch (opsiPembayaran)
    {
    case 'A':
        cout<<"pembayaran oleh ";
        cin>>dibayarOleh;
        cout<<"==================================="<<endl;
        cout<<"berikut total harga dari makanan dan minuman anda: Rp "<<total<<endl;
        cout<<"Opsi Pembayaran: Tunai"<<endl;
        cout<<"Dibayar oleh: "<<dibayarOleh<<endl;
        cout<<"==================================="<<endl;
        break;
    case 'B':
        totalDiskon = 5;
        cout<<"Masukkan no kartu kredit anda: ";
        cin>>noKartuKredit;
        diskonKartuKredit = total * 0.05;
        total = total - diskonKartuKredit;
        cout<<"apakah anda mempunyai member? "<<endl;
        cout<<"A. Punya"<<endl;
        cout<<"B. Tidak Punya"<<endl;
        cin>>opsiMember;
        switch (opsiMember)
        {
        case 'A':
            totalDiskon = totalDiskon + 3;
            PunyaMember = "Ya"; 
            cout<<"masukkan no member: ";
            cin>>noMember;
            diskonMember = total * 0.03;
            total = total - diskonMember;
            break;
        case 'B':
            PunyaMember = "Tidak";
            noMember = 0;
            break;
        default:

            break;
        }
        cout<<"pembayaran oleh ";
        cin>>dibayarOleh;
        cout<<"==================================="<<endl;
        cout<<"Berikut total harga dari makanan dan minuman anda: Rp "<<total<<endl;
        cout<<"total diskon yang diperoleh adalah "<<totalDiskon<<"%"<<endl;
        cout<<"Opsi Pembayaran: Kartu Kredit"<<endl;
        cout<<"No kartu kredit: "<<noKartuKredit<<endl;
        cout<<"Punya Member: "<<PunyaMember<<endl;
        cout<<"No member: "<<noMember<<endl;
        cout<<"Dibayar oleh: "<<dibayarOleh<<endl;
        cout<<"==================================="<<endl;
    default:
        break;
    }



}