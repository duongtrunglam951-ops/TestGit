#include <iostream>

using namespace std;

int gcd_recursive(int a, int b) {
    if (b == 0) {
        return a;
    } else {
        return gcd_recursive(b, a % b);
    }
}

int main() {
    int a, b;
    cout << "Nhap so a: ";
    cin >> a;
    cout << "Nhap so b: ";
    cin >> b;

    int result = gcd_recursive(a, b);

    cout << "Uoc chung lon nhat cua " << a << " va " << b << " la " << result << endl;

    system ("pause");
}
