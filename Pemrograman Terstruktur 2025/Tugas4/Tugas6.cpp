#include <iostream>
using namespace std;
int main() {
    float hariOperasi = 2,hargaHariOperasi = 300000,biayaOperasi = 100000,obatX = 500,obatY = 400, obatZ = 20;
    float hariPemulihan = 3, kamarPemulihan = 200000, obatP = 100,obatQ = 150, ObatR= 175, diskon;
    int totalOperasi, totalPemulihan, total;
    
    diskon = 0.05;
    totalOperasi = hariOperasi * hargaHariOperasi + obatX * 4 + obatY * 4 + obatZ * 4 *diskon; 
    cout<<"debug total operasi "<<totalOperasi<<endl;
    totalPemulihan = hariPemulihan * kamarPemulihan + obatP * 9 + obatQ * 9 + ObatR * 9 * diskon;
    cout<<"debug total pemulihan "<<totalPemulihan<<endl;
    
    total = totalOperasi + totalPemulihan ;

    cout<<"total biaya yang harus dikeluarkan anton adalah "<<total<<endl;



}    
