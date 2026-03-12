#include<iostream>
#include <string>
using namespace std;

int main (){
	float imt, luas;
    float berat, tinggi;
    float lebar, panjang;
    float hasil_imt, hasil_luas;
    string ulang;
    int pilihan;
    
 	do {
	 	cout<<"Pilih menu:\n";
	    cout<<"1. Menghitung Index Massa Tubuh\n";
	    cout<<"2. Menghitung luas persegi panjang\n";
	    cout<<"Masukkan pilihan (1/2): ";
	    cin>>pilihan;
        switch (pilihan ) {
			case 1 :
				cout<< "Masukkan Tinggi Anda (M): ";
			    cin>>tinggi;
			    cout<< "Masukkan Berat Anda (KG): ";
			    cin>>berat;
	    
			    imt = berat / (tinggi * 2);
			    cout<<"IMT anda adalah "<<imt<<endl;
		    
				if (imt < 18.5) {
					cout<<"Anda Kekurangan Berat Badan"<<endl;
					} else if (imt < 25){
						cout<<"Berat Badan Anda Normal"<<endl;
					} else if (imt < 30) {
						cout<<"Anda Kelebihan Berat Badan"<<endl;
					} else {
						cout<<"Anda Obesitas";
                
				}
            
			case 2 :
			    cout<<"Masukkan panjang persegi panjang: ";
	            cin>>panjang;
	            cout<<"Masukkan lebar persegi panjang: ";
	            cin>>lebar;
	            luas = panjang * lebar;
	            cout << "Luas persegi panjang adalah: " << luas << endl;
            
		cout<<"==========================================="<<endl;
		cout<<"Apakah Anda Ingin Mengulang Proses (y/n) = ";
		cin>>ulang;
		cout<<"==========================================="<<endl;	
		}
	 } while (ulang  == "y" || ulang == "Y") ; 
	cout<<"Program Selesai "<<endl;
	
	
}