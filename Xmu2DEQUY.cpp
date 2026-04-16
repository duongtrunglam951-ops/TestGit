#include <iostream>

using namespace std;

double power_recursive(double x, int n) {
    if (n == 0) {
        return 1.0;
    } else {
        return x * x;
    }
}

int main() {
    double x;
    cout << "Nhap gia tri x: ";
    cin >> x;

    double result = power_recursive(x, 2);

    cout << x << " mu 2 bang " << result << endl;

    system ("pause");
}
