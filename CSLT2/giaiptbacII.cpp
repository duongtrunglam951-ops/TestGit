#include <iostream>
#include <cmath> // Sử dụng hàm sqrt

using namespace std;

void giaiPTBac2(double a, double b, double c) {
    if (a == 0) {
        // Trường hợp phương trình bậc 1
        if (b != 0) {
            cout << "Phuong trinh co mot nghiem: x = " << -c / b << endl;
        } else {
            if (c == 0) {
                cout << "Phuong trinh co vo so nghiem." << endl;
            } else {
                cout << "Phuong trinh vo nghiem." << endl;
            }
        }
    } else {
        double delta = b * b - 4 * a * c;
        if (delta > 0) {
            double x1 = (-b + sqrt(delta)) / (2 * a);
            double x2 = (-b - sqrt(delta)) / (2 * a);
            cout << "Phuong trinh co hai nghiem phan biet:" << endl;
            cout << "x1 = " << x1 << endl;
            cout << "x2 = " << x2 << endl;
        } else if (delta == 0) {
            double x = -b / (2 * a);
            cout << "Phuong trinh co nghiem kep: x = " << x << endl;
        } else {
            cout << "Phuong trinh vo nghiem (trong tap so thuc)." << endl;
        }
    }
}

int main() {
    double a, b, c;
    cout << "Nhap he so a, b, c: ";
    cin >> a >> b >> c;

    giaiPTBac2(a, b, c);

    system("pause");
}
