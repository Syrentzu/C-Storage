#include <iostream>
using namespace std;

int main() {
    int n;
    int a = 0, b = 1, c;

    cout << "Masukkan batas nilai n: ";
    cin >> n;

    cout << "Deret Fibonacci sampai batas " << n << " adalah ";

    while (a <= n) {
        cout << a << " ";
        c = a + b;
        a = b;
        b = c;
    }

    return 0;
}
