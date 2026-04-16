#include <iostream>

using namespace std;

int x_so(int n) {
    if (n == 1 || n == 2) {
        return 1;
    } else {
        return x_so(n - 1) + (n - 1) * x_so(n - 2);
    }
}

int main() {
    int n;
    cout << "Nhap gia tri n: ";
    cin >> n;

    int result = x_so(n);

    cout << "x_" << n << " bang " << result << endl;

    system ("pause");
}
