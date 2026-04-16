#include <iostream>

using namespace std;

unsigned long long giaithua(int n) {
    if (n == 0 || n == 1) {
        return 1;
    } else {
        unsigned long long fact = 1;
        for (int i = 2; i <= n; ++i) {
            fact *= i;
        }
        return fact;
    }
}

unsigned long long nhithuc(int n, int k) {
    return giaithua(n) / (giaithua(k) * giaithua(n - k));
}

int main() {
    int n;
    cout << "Nhap so nguyen khong am n: ";
    cin >> n;

    cout << "Cac he so cua (a + b)^k voi k = 0.." << n << " la: " << endl;
    for (int k = 0; k <= n; ++k) {
        cout << "C(" << n << ", " << k << ") = " << nhithuc(n, k) << endl;
    }

    system ("pause");
}
