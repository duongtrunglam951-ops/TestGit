#include <iostream>
using namespace std;

void primeFactorization(int n) {
    for (int i = 2; i * i <= n; i++) {
        while (n % i == 0) {
            cout << i << " ";
            n /= i;
        }
    }
    if (n > 1) {
        cout << n;  // In số nguyên tố cuối cùng nếu còn lại
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    cout << "Phan tich " << n << " ra thua so nguyen to: ";
    primeFactorization(n);

    system ("pause");
}
