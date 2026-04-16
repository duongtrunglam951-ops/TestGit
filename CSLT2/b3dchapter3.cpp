#include <iostream>
#include <cmath> // Sử dụng abs
using namespace std;

// Hàm tìm UCLN
int ucln(int a, int b) {
    while (a != b) {
        if (a > b) {
            a = a - b;
        } else {
            b = b - a;
        }
    }
    return a;
}

int main() {
    int tu1, mau1;
    int tu2, mau2;

    cout << "Nhap tu so cua phan so dau tien: ";
    cin >> tu1;
    cout << "Nhap mau so cua phan so dau tien: ";
    cin >> mau1;

    cout << "Nhap tu so cua phan so thu hai: ";
    cin >> tu2;
    cout << "Nhap mau so cua phan so thu hai: ";
    cin >> mau2;

    // Kiểm tra mẫu số không được bằng 0
    if (mau1 == 0 || mau2 == 0) {
        cout << "Phan so khong hop le vi mau so bang 0\n";
        return 0;
    }

    // Đưa phân số về dạng chuẩn nếu mẫu âm
    if (mau1 < 0) {
        tu1 = -tu1;
        mau1 = -mau1;
    }
    if (mau2 < 0) {
        tu2 = -tu2;
        mau2 = -mau2;
    }

    int tuTong = tu1 * mau2 + tu2 * mau1;
    int mauTong = mau1 * mau2;

    int uclnTong = ucln(tuTong, mauTong);
    tuTong /= uclnTong;
    mauTong /= uclnTong;

    if (mauTong < 0) {
        tuTong = -tuTong;
        mauTong = -mauTong;
    }

    if (mauTong == 1) {
        cout << "Ket qua cua tong hai phan so la: " << tuTong << endl;
    } else {
        cout << "Ket qua cua tong hai phan so la: " << tuTong << "/" << mauTong << endl;
    }

    system ("pause");
}
