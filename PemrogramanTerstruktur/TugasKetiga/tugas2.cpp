#include <iostream>
using namespace std;

int main(){
    //deklarasi varible
    int bahasa,pin;

    int default_pin = 123; //default pin number

    cout<<"program ATM\n";
    cout<<"=============\n";
    cout<<"-pilihan bahasa-\n";
    cout<<"1. bahasa indonesia\n";
    cout<<"2. bahasa inggris"<<endl;
    cout<<"masukkan bahasa yang dipilih : ";
    cin>>bahasa;
    
    switch (bahasa){
        case 1:
            cout<<"masukkan kode pin anda : ";
            cin>>pin;
            switch (pin){
            case 123:
                cout<<"pin benar \n";
                break;
            
            default:
                cout<<"pin salah \n";
                break;
            }
            break;
        case 2:
            cout<<"input your pin number : ";
            cin>>pin;
            switch (pin){
            case 123:
                cout<<"correct pin \n";
                break;
            
            default:
                cout<<"wrong pin \n";
                break;
            }
            break;
    }
}