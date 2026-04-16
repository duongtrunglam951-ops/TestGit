#include <iostream>
using namespace std;

// Hàm đổi số n sang hệ nhị phân và in kết quả
void printBinary(int n) {
    if (n == 0) {
        cout << 0;
        return;
    }
    
    string binary = "";
    while (n > 0) {
        binary = char((n % 2) + '0') + binary;  // Lấy phần dư và thêm vào đầu chuỗi
        n /= 2;
    }
    
    cout << binary << endl;
}

int main() {
    int n;
    cout << "Nhap so tu nhien n: ";
    cin >> n;

    cout << "He nhi phan cua " << n << " la: ";
    printBinary(n);

    system("pause");
}
