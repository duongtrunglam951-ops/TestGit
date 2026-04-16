#include <iostream>
using namespace std;

int tinhxn(int n);
int tinhyn(int n);

int main() {
    int n;
    cout << "Nhap so n : ";
    cin >> n;
    cout << "Tinh xn cua " << n << " la : " << tinhxn(n) << endl;
    cout << "Tinh yn cua " << n << " la : " << tinhyn(n) << endl;
    system("pause");
    return 0;
}

int tinhxn(int n) {
    if (n == 0) {
        return 1;
    } else {
        return tinhxn(n - 1) + tinhyn(n - 1);
    }
}

int tinhyn(int n) {
    if (n == 0) {
        return 0;
    } else {
        return 3 * tinhxn(n - 1) + 2 * tinhyn(n - 1);
    }
}
