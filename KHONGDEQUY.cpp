#include <iostream>

using namespace std;

int f_non_recursive(int n) {
    if (n == 1) return 1;
    if (n == 2) return 2;
    if (n == 3) return 3;

    int fn_minus_1 = 2, fn_minus_2 = 1, fn_minus_3 = 3, fn = 0;

    for (int i = 4; i <= n; ++i) {
        fn = 2 * fn_minus_1 + fn_minus_2 - 3 * fn_minus_3;
    }

    return fn;
}

int main() {
    int n;
    cout << "Nhap gia tri n: ";
    cin >> n;

    cout << "f(" << n << ") = " << f_non_recursive(n) << endl;

    system ("pause");
}
