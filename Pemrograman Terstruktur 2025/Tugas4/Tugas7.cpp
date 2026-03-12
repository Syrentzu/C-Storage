#include <iostream>
using namespace std;

int main(){
    int luasTanah = 115,hargaTanahAmir = 1850,totalTanahAmir, dibeliPakAli = 207000, kerugianPakAmir; 
    totalTanahAmir = luasTanah * hargaTanahAmir;
    cout<<"debug total tanah amir "<<totalTanahAmir<<endl;
    // totalTanahAli = luasTanah * dibeliPakAli;
    // cout<<"debug total tanah ali "<<totalTanahAli<<endl;
    kerugianPakAmir = totalTanahAmir -dibeliPakAli;
    cout<<"total kerugian pak amir adalah " << kerugianPakAmir<<endl; 

}