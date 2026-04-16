#include <iostream>
#include <cmath>

using namespace std;

bool checknt(int n) {
    if (n <= 1) return false;
    for (int i = 2; i <= sqrt(n); ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

bool lant(int n) {
    int reversed_num = 0;
    int original_num = n;

    while (n > 0) {
        int digit = n % 10;
        reversed_num = reversed_num * 10 + digit;
        n /= 10;
    }

    return checknt(reversed_num) && reversed_num != original_num;
}

int main() {
    int n;
    cout << "Nhap so luong phan tu cua mang: ";
    cin >> n;

    int *arr = new int[n];

    cout << "Nhap cac phan tu cua mang: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "Cac so nguyen to ma khi dao nguoc cac chu so van la so nguyen to: ";
    for (int i = 0; i < n; ++i) {
        if (checknt(arr[i]) && lant(arr[i])) {
            cout << arr[i] << " ";
        }
    }
    cout << endl;

    delete[] arr;

    system ("pause");
}
