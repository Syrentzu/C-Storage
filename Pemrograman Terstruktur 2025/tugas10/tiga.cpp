#include <iostream>
using namespace std;

// fungsi rekursif fibonacci sesuai rumus
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    } else if (n == 1) {
        return 1;
    } else {
        return fibonacci(n - 1) + fibonacci(n - 2);
    }
}

int main() {
    int n;
    int i = 0;

    cout << "Masukkan batas nilai n: ";
    cin >> n;

    cout << "Deret Fibonacci sampai batas " << n << " adalah ";

    while (fibonacci(i) <= n) {
        cout << fibonacci(i) << " ";
        i++;
    }

    return 0;
}
