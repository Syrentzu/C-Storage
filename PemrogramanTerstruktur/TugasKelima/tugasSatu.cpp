#include <iostream>
#include <stdlib.h>
#include <ctime>
using namespace std;

int main (){
	int tebak,kunci;

	
	srand(time(0));

	kunci = rand() % 10 + 1;
	
	cout<<"SELAMAT DATANG DI TEBAK ANGKA"<<endl;

	do
	{
		cout<<"silahkan tebak nomor yang dikunci, hint = angka yang dikunci 1 - 10\n";
		cin>>tebak;
		if (tebak < kunci)
		{
			cout<<"tebakan anda lebih rendah daripada nomor yang dikunci \n";
		} else if (tebak > kunci)
		{
			cout<<"tebakan anda lebih tinggi daripada nomor yang dikunci \n";
		} else
		{
			cout<<"selamat Tebakan anda benar \n";
		}
	} while (kunci != tebak);
	return 0 ;
}