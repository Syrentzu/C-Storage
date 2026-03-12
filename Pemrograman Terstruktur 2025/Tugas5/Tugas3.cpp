#include <iostream>
using namespace std;

int main() {
    int nilai;
    float hasil1,hasil2;
    cout<<"masukkan nilai = ";
    cin>>nilai;
    if (nilai > 10)
    {
        hasil1 = nilai*3-2;
        cout<<"nilai*3-2 = "<<hasil1; 
    } else
    {
        hasil2 = nilai + 2 * 3 - 5;
        // cout<<"hasil 2 = "<<hasil2;
    }
    // cout<<"hasil 2 = "<<hasil2;
    
    
    
    return 0;
}