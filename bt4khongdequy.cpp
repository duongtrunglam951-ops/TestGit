#include <iostream>

using namespace std;

int x_so(int n) {
    if (n == 1 || n == 2) {
        return 1;
    }

    int x_n_minus_1 = 1;
    int x_n_minus_2 = 1;
    int x_n = 0;

    for (int i = 3; i <= n; ++i) {
        x_n = x_n_minus_1 + (i - 1) * x_n_minus_2;

        // Cập nhật giá trị cho hai vị trí trước đó
        x_n_minus_2 = x_n_minus_1;
        x_n_minus_1 = x_n;
    }

    return x_n;
}

int main() {
    int n;
    cout << "Nhap gia tri n: ";
    cin >> n;

    int result = x_so(n);

    cout << "x_" << n << " bang " << result << endl;

    system ("pause");
}
