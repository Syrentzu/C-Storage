#include <iostream>
using namespace std;

int main() {
    int n;
    cout<<"masukkan bilangan n : ";
    cin>>n;
    if (n > 50)
    {
        if (n % 3 == 0)
        {
            cout<<"bilangan kelipatan 3";
        } else
        {
            cout<<"bukan kelipatan 3";
        }
    } else
    {
        if (n % 2 == 0)
        {
            if (n % 4 == 0)
            {
                cout<<"kelipatan 4";
            } else
            {
                cout<<"bukan kelipatan 4";
            }
        } else
        {
            cout<<"bukan genap";
        }
    }
    
    
    return 0;
}