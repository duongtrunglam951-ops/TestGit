#include <iostream>
using namespace std;

int main() {
    double a, b, c, d;

    // Nhập 4 số
    cout << "Nhap so thu nhat: ";
    cin >> a;
    
    cout << "Nhap so thu hai: ";
    cin >> b;

    cout << "Nhap so thu ba: ";
    cin >> c;

    cout << "Nhap so thu tu: ";
    cin >> d;

    // Khởi tạo các giá trị với a, b, c
    double max1, max2;

    // Xác định max1 và max2 từ a, b
    if (a > b) {
        max1 = a;
        max2 = b;
    } else {
        max1 = b;
        max2 = a;
    }

    // So sánh và cập nhật giá trị lớn nhất và lớn thứ nhì với c
    if (c > max1) {
        max2 = max1;
        max1 = c;
    } else if (c > max2 && c < max1) {
        max2 = c;
    }

    // So sánh và cập nhật giá trị lớn nhất và lớn thứ nhì với d
    if (d > max1) {
        max2 = max1;
        max1 = d;
    } else if (d > max2 && d < max1) {
        max2 = d;
    }

    // Kiểm tra nếu có ít hơn 2 giá trị khác nhau
    if (max1 == max2) {
        cout << "Kh co gia tri lon thu nhi." << endl;
    } else {
        cout << "Gia tri lon thu nhi: " << max2 << endl;
    }

    system ("pause");
}
