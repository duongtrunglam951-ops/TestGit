#include <iostream>

using namespace std;

long long int giaithua(int n) {
    long long int result = 1;
    long long int *p = &result;

    for (int i = 1; i <= n; ++i) {
        *p *= i;
    }

    return *p;
}

int main() {
    int num;
    cout << "Nhap so nguyen duong: ";
    cin >> num;

    if (num < 0) {
        cout << "Khong the tinh giai thua cua so am." << endl;
        return 1;
    }

    long long int fact = giaithua(num);
    cout << "Giai thua cua " << num << " la: " << fact << endl;

    system ("pause");
}
