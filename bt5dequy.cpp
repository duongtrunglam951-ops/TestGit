#include <iostream>

using namespace std;


int fibonacci_recursive(int n) {
    if (n <= 1) {
        return n;
    } else {
        return fibonacci_recursive(n - 1) + fibonacci_recursive(n - 2);
    }
}

int main() {
    int n;
    cout << "Nhap so n: ";
    cin >> n;

    cout << "Day Fibonacci thu " << n << " la: " << fibonacci_recursive(n) << endl;

    system ("pause");
}
