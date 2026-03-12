#include <iostream>

using namespace std;

int main() {
    int inputSatu, inputDua, pertambahan, pengurangan, perkalian, pembagian, sisaBagi;

    cout<<"silahkan masukkan angka pertama untuk program berikut "<<endl;
    cin>>inputSatu;
    cout<<"silahkan masukkan  angka kedua untuk program berikut "<<endl;
    cin>>inputDua;

    pertambahan = inputSatu + inputDua;
    cout<<"berikut hasil pertambahan dari 2 input tersebut "<<pertambahan<<endl;

    pengurangan = inputSatu - inputDua;
    cout<<"berikut hasil pengurangan dari 2 input tersebut "<<pengurangan<<endl;

    perkalian = inputSatu * inputDua;
    cout<<"berikut hasil perkalian dari 2 input tersebut "<<perkalian<<endl;

    pembagian = inputSatu / inputDua;
    cout<<"berikut hasil pembagian dari 2 input tersebut "<<pembagian<<endl;
    
    sisaBagi = inputSatu%inputDua;
    cout<<"berikut hasil sisa bagi dari 2 input tersebut "<<sisaBagi<<endl;
    // cout<<;


}