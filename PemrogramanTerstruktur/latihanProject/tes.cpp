#include <iostream>

using namespace std;

//data Account
string userName[] = {"kurniawan", "muchamad", "tegar", "ramdhani"};
int pin[] = {1234,2234,3234,4234};

bool login_atm(string username, int password) {
    int size = sizeof(username)/sizeof(username[0]);
    for (int i = 0; i < size;i++){
        if(username == userName[i] && password == pin[i]){
                return true;
        }
    }
    return false;
}

void view_login(){
    string username;
    int password;
    cout<<"enter username: ";
    cin>>username;
    cout<<"enter password: ";
    cin>>password;
    bool cek = login_atm(username, password);
    if(cek == true) {
        cout<<"berhasil login"<<endl;
    } else {
        cout<<"login gagal"<<endl;
    }
}

void menu() {
    cout<<"selamat datang dimobile banking BSI (bank syariah ITATS)"<<endl;
    cout<<"Menu: "<<endl;
    cout<<"1. Login"<<endl;
    cout<<"2. Daftar"<<endl;    
}

int main() {
    bool variableBaru = true;
    while (variableBaru == true)
    {
        menu();
        cout<<"enter your choice: ";
        int choice;
        cin>>choice;
        switch (choice)
        {
        case 1:
            view_login();
            break;
        case 2:
            break;
        default:
            cout<<"wrong choice"<<endl;
        }
        cout<<"apakah anda ingin mengulang menu? (1/0)";
        cin>>variableBaru;
    }
    
    return 0;
}