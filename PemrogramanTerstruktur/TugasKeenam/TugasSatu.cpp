#include <iostream>
using namespace std;

void luas_persegiPanjang() {
    int p = 8, l = 5;
    int luas = p * l;
    cout<<luas;
}

void luas_Persegi(int s) {
    int luas = s * s;
    cout<<luas;
}

int luas_segitiga(int alas, int tinggi) {
    int luas = 0.5 * alas * tinggi;
    return luas;
}

int luas_lingkaran(int jari){
    float p = 3.14;
    int luas = p * jari * jari;
    return luas;
}

int main() {
    int inputSatu, inputAlas,inputTinggi, inputJari;
    
    cout<<"berikut hasil luas persegi panjang: ";
    luas_persegiPanjang();
    cout<<endl;
    cout<<"masukkan panjang sisi persegi: ";
    cin>>inputSatu;
    cout<<endl;
    cout<<"berikut hasil luas persegi: ";
    luas_Persegi(inputSatu);
    cout<<endl;
    cout<<"masukkan panjang alas: ";
    cin>>inputAlas;
    cout<<"masukkan tinggi segitiga: ";
    cin>>inputTinggi;
    cout<<"berikut hasil luas segitiga: "<<luas_segitiga(inputAlas, inputTinggi)<<endl;
    cout<<"masukkan panjang jari jari: ";
    cin>>inputJari;
    cout<<"berikut hasil luas lingkaran: "<<luas_lingkaran(inputJari)<<endl;
}

