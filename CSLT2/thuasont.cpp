#include <iostream>
using namespace std;

// Hàm phân tích thừa số nguyên tố
void phanTichThuaSoNguyenTo(int n) {
    cout << "Thua so nguyen to cua " << n << " la: ";
    for (int i = 2; i <= n; i++) {
        // Kiểm tra xem i có phải là thừa số của n không
        while (n % i == 0) {
            cout << i; // In thừa số nguyên tố
            n /= i;    // Giảm n xuống sau khi chia cho i
            if (n > 1) cout << " x "; // Thêm dấu x nếu còn thừa số tiếp theo
        }
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Nhap so nguyen duong n: ";
    cin >> n;

    if (n <= 1) {
        cout << "Vui long nhap so nguyen duong lon hon 1." << endl;
    } else {
        phanTichThuaSoNguyenTo(n); // Gọi hàm phân tích thừa số
    }

    system("pause");
}
