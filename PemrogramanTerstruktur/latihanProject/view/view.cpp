#include "view.h"
#include <iostream>

using namespace std;

void view_login(){
    string username;
    int password;
    cout<<"enter username: ";
    cin>>username;
    cout<<"enter password: ";
    cin>>password;
    bool cek = (username, password);
    if(cek == true) {
        cout<<"berhasil login"<<endl;
    } else {
        cout<<"login gagal"<<endl;
    }
}