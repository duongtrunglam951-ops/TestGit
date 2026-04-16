#include <iostream>
using namespace std;

// Hàm in các chữ số của số n theo thứ tự đảo ngược
void printReversed(int n) {
    while (n > 0) {
        cout << n % 10;  // Lấy chữ số cuối của n
        n /= 10;         // Bỏ chữ số cuối đi
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    cout << "So " << n << " khi dao nguoc la: ";
    printReversed(n);

    system("pause");
}
