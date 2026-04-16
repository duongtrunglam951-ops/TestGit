#include <iostream>
using namespace std;

// Hàm tính ước chung lớn nhất (GCD) để rút gọn phân số
int gcd(int a, int b) {
    while (b != 0) {
        int t = b;
        b = a % b;
        a = t;
    }
    return a;
}

// Hàm rút gọn phân số
void simplify(int &tu, int &mau) {
    int ucln = gcd(tu, mau);
    tu /= ucln;
    mau /= ucln;
}

// Hàm nhập phân số
void inputFraction(int &tu, int &mau) {
    cout << "Nhap tu so: ";
    cin >> tu;
    do {
        cout << "Nhap mau so (khac 0): ";
        cin >> mau;
    } while (mau == 0);  // mẫu số phải khác 0
}

// Hàm xuất phân số
void printFraction(int tu, int mau) {
    simplify(tu, mau);
    if (mau == 1)
        cout << tu; // nếu mẫu số là 1, chỉ cần in tử số
    else
        cout << tu << "/" << mau;
}

// Tính tổng phân số
void sum(int a, int b, int c, int d, int &tu, int &mau) {
    tu = a * d + b * c;
    mau = b * d;
    simplify(tu, mau);
}

// Tính hiệu phân số
void difference(int a, int b, int c, int d, int &tu, int &mau) {
    tu = a * d - b * c;
    mau = b * d;
    simplify(tu, mau);
}

// Tính tích phân số
void product(int a, int b, int c, int d, int &tu, int &mau) {
    tu = a * c;
    mau = b * d;
    simplify(tu, mau);
}

// Tính thương phân số
void quotient(int a, int b, int c, int d, int &tu, int &mau) {
    tu = a * d;
    mau = b * c;
    simplify(tu, mau);
}

int main() {
    int a, b, c, d;  // Tử và mẫu của 2 phân số
    int tu, mau;     // Tử và mẫu của kết quả

    cout << "Nhap phan so thu nhat:\n";
    inputFraction(a, b);

    cout << "Nhap phan so thu hai:\n";
    inputFraction(c, d);

    // Tính tổng
    sum(a, b, c, d, tu, mau);
    cout << "Tong cua hai phan so: ";
    printFraction(tu, mau);
    cout << endl;

    // Tính hiệu
    difference(a, b, c, d, tu, mau);
    cout << "Hieu cua hai phan so: ";
    printFraction(tu, mau);
    cout << endl;

    // Tính tích
    product(a, b, c, d, tu, mau);
    cout << "Tich cua hai phan so: ";
    printFraction(tu, mau);
    cout << endl;

    // Tính thương
    quotient(a, b, c, d, tu, mau);
    cout << "Thuong cua hai phan so: ";
    printFraction(tu, mau);
    cout << endl;

    system ("pause");
}
