#include <iostream>

using namespace std;

double power_non_recursive(double x) {
    return x * x;
}

int main() {
    double x;
    cout << "Nhap gia tri x: ";
    cin >> x;

    double result = power_non_recursive(x);

    cout << x << " mu 2 bang " << result << endl;

    system ("pause");
}
