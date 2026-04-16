#include <iostream>

using namespace std;

// Định nghĩa struct DATE
struct DATE {
    int ngay;
    int thang;
    int nam;
};

// Khai báo mảng daysInMonth ở đây để nó có thể được sử dụng bởi tất cả các hàm
int daysInMonth[] = {0, 31, 28, 31, 30, 31, 30, 31, 31, 30, 31, 30, 31};

// Hàm kiểm tra ngày hợp lệ
bool isValidDate(const DATE& date) {
    if (date.nam < 1 || date.thang < 1 || date.thang > 12 || date.ngay < 1) {
        return false;
    }

    if (date.thang == 2) {
        return date.ngay <= 28;
    } else {
        return date.ngay <= daysInMonth[date.thang];
    }
}

// Hàm tính số thứ tự của ngày trong năm
int dayOfYear(const DATE& date) {
    int result = date.ngay;
    for (int i = 1; i < date.thang; ++i) {
        result += daysInMonth[i];
    }
    return result;
}

// Hàm tính ngày tiếp theo
void nextDay(DATE& date) {
    if (isValidDate(date)) {
        date.ngay++;
        if (date.ngay > daysInMonth[date.thang]) {
            date.ngay = 1;
            date.thang++;
        }

        if (date.thang > 12) {
            date.thang = 1;
        }
    }
}

int main() {
    DATE ngayThang;

    cout << "Nhap ngay: ";
    cin >> ngayThang.ngay;
    cout << "Nhap thang: ";
    cin >> ngayThang.thang;
    cout << "Nhap nam: ";
    cin >> ngayThang.nam;

    if (isValidDate(ngayThang)) {
        cout << "So thu tu cua ngay trong nam la: " << dayOfYear(ngayThang) << endl;

        nextDay(ngayThang);
        cout << "Ngay tiep theo la: " << ngayThang.ngay << "/" << ngayThang.thang << "/" << ngayThang.nam << endl;
    } else {
        cout << "Ngay khong hop le." << endl;
    }

    system ("pause");
}
