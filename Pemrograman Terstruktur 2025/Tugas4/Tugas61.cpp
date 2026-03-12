#include <iostream>
using namespace std;
int main() {
    int hariOperasi = 2,hargaHariOperasi = 300000,biayaOperasi = 100000,obatX = 500,obatY = 400, obatZ = 200;
    int hariPemulihan = 3, kamarPemulihan = 200000, obatP = 100,obatQ = 150, ObatR= 175;
    int total;
    float diskon;
    
    diskon = 5/100.0;
    total = (hariOperasi * hargaHariOperasi) + (biayaOperasi *hariOperasi) + (obatX * 4) + (obatY * 4) + (obatZ * 4) +  (hariPemulihan * kamarPemulihan) + (obatP * 9) + (obatQ * 9) + (ObatR * 9) *diskon;
    
    cout<<"total biaya yang harus dikeluarkan anton adalah "<<total<<endl;



}    
