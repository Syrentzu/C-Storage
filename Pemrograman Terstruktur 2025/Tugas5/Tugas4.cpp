#include <iostream>
using namespace std;

int main() {
    int a,b,c;

    cout<<"masukkan nilai A = ";
    cin>>a;
    cout<<"masukkan nilai B = ";
    cin>>b;
    cout<<"masukkan nilai C = ";
    cin>>c;

    if ((a > b) && (a > c))
    {
        cout<<a<<", A lebih besar dari B dan C";
    } else if ((b > a) && (b >= c)) {
        cout<<b<<", B lebih besar dari A dan C";
    } else {
        cout<<c<<", C lebih besar dari A dan B";
    }
    
}