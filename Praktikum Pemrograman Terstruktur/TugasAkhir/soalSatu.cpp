#include "soalSatu.h"
#include <iostream>
#include <string>

using namespace std;

int main() {
    string namaItem[4][1] = {
        {"jas hujan premium cewek"},
        {"jas hujan premium cowok"},
        {"jas hujan regular cewek"},
        {"jas hujan regular cowok"}
    }; 
    int harga[4][1] = {
        {80000},
        {90000},
        {50000},
        {60000}
    };
    int pilihan[2];
    int qty [2];
    int total [2];
    int uang,kembalian ;
    string lanjut;
    do
    {
        cout<<"================================"<<endl;
        cout<<"     TOKO JAS HUJAN NANAS    "<<endl;
        cout<<"================================"<<endl;
        for (int i = 0; i < 4; i++)
        {
            for (int j = 0; j < 1; j++)
            {
                cout<<"["<<i+1<<"]"<<" "<<namaItem[i][j]<<" "<<"Rp "<<harga[i][j]<<endl;
            }
            
        }
        cout<<"--------------------------------"<<endl;
        
        // for (int k = 0; k < 1; k++)
        // {
            
        //     total[k] = hitung(qty[k],harga[pilihan][1] );
        // }
        
        cout<<"PILIHAN JAS HUJAN : ";
        cin>>pilihan[0];
        cout<<"JUMLAH : ";
        cin>>qty[0];

        switch (pilihan[0])
        {
        case 1:
            // total[0] = 80000 * qty[0];
            total[0] = hitung(harga[0][0], qty[0]);
            break;
        case 2:
            total[0] = hitung(harga[1][0], qty[0]);
            break;
        case 3:
            total[0] = hitung(harga[2][0], qty[0]);
            break;
        case 4:
            total[0] = hitung(harga[3][0], qty[0]);
            break;
        default:
            break;
        }

    } while (lanjut == "y" || lanjut == "Y");
    
    cout<<"================================"<<endl;
    cout<<"     TOKO JAS HUJAN NANAS    "<<endl;
    cout<<"================================"<<endl;
    cout<<"no pilihan           harga   qty     total"<<endl;
    cout<<"------------------------------"<<endl;
    // for ( int k = 0; k < pilihan[0]; k++)
    // {
    //     for (int l = pilihan[0]; l <= pilihan[0]; l++)
    //     {
    //         cout<<"";
    //     }
        
    // }
    for (int m = 0; m < 1; m++)
    {
        switch (pilihan[0])
        {
        case 1:
            cout<<m+1<<" "<<namaItem[0][1]<<"   "<<harga[0][1]<<"   "<<qty[0]<<"     "<<total[0]<<endl;
            break;
        case 2:
            cout<<m+1<<" "<<namaItem[1][1]<<"   "<<harga[1][1]<<"   "<<qty[0]<<"     "<<total[0]<<endl;
            break;
        case 3:
            cout<<m+1<<" "<<namaItem[2][1]<<"   "<<harga[2][1]<<"   "<<qty[0]<<"     "<<total[0]<<endl;
            break;
        case 4:
            cout<<m+1<<" "<<namaItem[3][1]<<"   "<<harga[3][1]<<"   "<<qty[0]<<"     "<<total[0]<<endl;
            break;
        default:
            break;
        }
    }
    
    cout<<"------------------------------"<<endl;
    cout<<"TOTAL    : "<<total[0]<<endl;
    cout<<"UANG     : ";
    cin>>uang;
    kembalian = uang - total[0];
    cout<<"KEMBALI  : "<<kembalian;


    
    


}