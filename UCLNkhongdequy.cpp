#include <iostream>

using namespace std;

int gcd_non_recursive(int a, int b) {
    while (b != 0) {
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int main() {
    int a, b;
    cout << "Nhap so a: ";
    cin >> a;
    cout << "Nhap so b: ";
    cin >> b;

    int result = gcd_non_recursive(a, b);

    cout << "Uoc chung lon nhat cua " << a << " va " << b << " la " << result << endl;

    system ("pause");
}
