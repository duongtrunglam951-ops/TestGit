#include <iostream>
using namespace std;

unsigned long long tinhGiaiThua(int n) {
    if (n == 0 || n == 1)
        return 1;
    return n * tinhGiaiThua(n - 1);
}

int main() {
    int n;
    cout << "Nhap vao so nguyen duong n: ";
    cin >> n;
    if (n < 0) {
        cout << "Vui long nhap so nguyen duong." << endl;
        return 1;
    }
    unsigned long long giai_thua = tinhGiaiThua(n);
    cout << "Giai thua cua " << n << " la: " << giai_thua << endl;
    system ("pause");
}
