#include <iostream> //tugas switch case
using namespace std;
int main()
{
	int pilih, beras, minyak,gula,jumlahBeli, tampung =0,total = 0,tampung1 = 0, tampung2 = 0, total1 = 0,deposit = 0;
    float diskon;
	cout<<"daftar tempat untuk belanja beras"<<endl;
	cout<<"1.alfamart"<<endl;
	cout<<"2.indomaret"<<endl;
	cout<<"3.toserba"<<endl;
	cout<<"pilih tempat untuk belanja: ";
	cin>>pilih;
	
	switch (pilih)
		{
			case 1:
				beras = 20000;
                minyak = 17000;
                gula = 15000;
				cout<<"=====alfamart====="<<endl;
				cout<<"1.harga beras: "<<beras<<endl;
				cout<<"2.harga minyak: "<<minyak<<endl;
                cout<<"3.harga gula: "<<gula<<endl;
                cout<<"berapa banyak barang yang ingin anda beli: ";
                cin>>jumlahBeli;
                for (int i = 1; i <= jumlahBeli; i++)
                {
                    cout<<"barang yang ingin dibeli: ";
                    cin>>tampung;
                    switch (tampung)
                    {
                    case 1:
                        total += beras;
                        break;
                    case 2:
                        total += minyak;
                        break; 
                    case 3:
                        total += gula;
                        break;
                    default:
                        cout<<"barang yang anda pilih tidak tersedia";
                    }
                }
                if (total >= 200000)
                {
                    cout<<"total belanja anda mencapai 200.000, anda mendapatkan diskon 15%"<<endl;
                    diskon = 15/100.0;
                    total1 = total * diskon;
                    total -= total1; 
                }
                cout<<"total belanja anda adalah"<<total<<endl;
                cout<<"masukkan uang anda: ";
                cin>>deposit;
                if (deposit >= total)
                {
                    cout<<"uang anda: "<<deposit<<endl;
                    tampung1 = deposit - total;
                    cout<<"uang kembalian anda adalah "<<tampung1<<endl;
                    
                } else
                {
                    cout<<"maaf, uang anda kurang. mohon masukkan jumlah uang dengan tepat";
                }
                break;
			case 2:
				beras = 25000;
                minyak = 19000;
                gula = 17000;
				cout<<"=====alfamart====="<<endl;
				cout<<"1.harga beras: "<<beras<<endl;
				cout<<"2.harga minyak: "<<minyak<<endl;
                cout<<"3.harga gula: "<<gula<<endl;
                cout<<"berapa banyak barang yang ingin anda beli: ";
                cin>>jumlahBeli;
                for (int i = 1; i <= jumlahBeli; i++)
                {
                    cout<<"barang yang ingin dibeli: ";
                    cin>>tampung;
                    switch (tampung)
                    {
                    case 1:
                        total += beras;
                        break;
                    case 2:
                        total += minyak;
                        break; 
                    case 3:
                        total += gula;
                        break;
                    default:
                        cout<<"barang yang anda pilih tidak tersedia";
                    }
                }
                if (total >= 200000)
                {
                    cout<<"total belanja anda mencapai 200.000, anda mendapatkan diskon 15%"<<endl;
                    diskon = 15/100.0;
                    total1 = total * diskon;
                    total -= total1; 
                }
                cout<<"total belanja anda adalah "<<total<<endl;
                cout<<"masukkan uang anda: ";
                cin>>deposit;
                if (deposit >= total)
                {
                    cout<<"uang anda: "<<deposit<<endl;
                    tampung1 = deposit - total;
                    cout<<"uang kembalian anda adalah "<<tampung1<<endl;
                    
                } else
                {
                    cout<<"maaf, uang anda kurang. mohon masukkan jumlah uang dengan tepat";
                }
                break;
			case 3:
                beras = 18000;
                minyak = 14000;
                gula = 13000;
				cout<<"=====alfamart====="<<endl;
				cout<<"1.harga beras: "<<beras<<endl;
				cout<<"2.harga minyak: "<<minyak<<endl;
                cout<<"3.harga gula: "<<gula<<endl;
                cout<<"berapa banyak barang yang ingin anda beli: ";
                cin>>jumlahBeli;
                for (int i = 1; i <= jumlahBeli; i++)
                {
                    cout<<"barang yang ingin dibeli: ";
                    cin>>tampung;
                    switch (tampung)
                    {
                    case 1:
                        total += beras;
                        break;
                    case 2:
                        total += minyak;
                        break; 
                    case 3:
                        total += gula;
                        break;
                    default:
                        cout<<"barang yang anda pilih tidak tersedia";
                    }
                }
                if (total >= 200000)
                {
                    cout<<"total belanja anda mencapai 200.000, anda mendapatkan diskon 15%"<<endl;
                    diskon = 15/100.0;
                    total1 = total * diskon;
                    total -= total1; 
                }
                cout<<"total belanja anda adalah "<<total<<endl;
                cout<<"masukkan uang anda: ";
                cin>>deposit;
                if (deposit >= total)
                {
                    cout<<"uang anda: "<<deposit<<endl;
                    tampung1 = deposit - total;
                    cout<<"uang kembalian anda adalah "<<tampung1<<endl;
                    
                } else
                {
                    cout<<"maaf, uang anda kurang. mohon masukkan jumlah uang dengan tepat";
                }
                break;
			default:
				cout<<"toko tidak tersedia"<<endl;
				break;
		}
}