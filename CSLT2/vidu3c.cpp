#include <iostream>
#include <cmath>
using namespace std;

// Hàm tính khoảng cách giữa hai điểm (x1, y1) và (x2, y2)
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x2 - x1, 2) + pow(y2 - y1, 2));
}

// Hàm tính diện tích tam giác theo công thức tọa độ
double area(double xa, double ya, double xb, double yb, double xc, double yc) {
    return 0.5 * fabs(xa * (yb - yc) + xb * (yc - ya) + xc * (ya - yb));
}

// Hàm tính chu vi tam giác
double perimeter(double xa, double ya, double xb, double yb, double xc, double yc) {
    double AB = distance(xa, ya, xb, yb);
    double BC = distance(xb, yb, xc, yc);
    double CA = distance(xc, yc, xa, ya);
    return AB + BC + CA;
}

// Hàm tính tọa độ trọng tâm tam giác
void centroid(double xa, double ya, double xb, double yb, double xc, double yc, double &gx, double &gy) {
    gx = (xa + xb + xc) / 3.0;
    gy = (ya + yb + yc) / 3.0;
}

int main() {
    double xa, ya, xb, yb, xc, yc;
    
    // Nhập tọa độ các điểm A, B, C
    cout << "Nhap toa do diem A (xa, ya): ";
    cin >> xa >> ya;
    
    cout << "Nhap toa do diem B (xb, yb): ";
    cin >> xb >> yb;
    
    cout << "Nhap toa do diem C (xc, yc): ";
    cin >> xc >> yc;

    // Tính chu vi
    double P = perimeter(xa, ya, xb, yb, xc, yc);
    cout << "Chu vi cua tam giac: " << P << endl;

    // Tính diện tích
    double S = area(xa, ya, xb, yb, xc, yc);
    cout << "Dien tich cua tam giac: " << S << endl;

    // Tính tọa độ trọng tâm
    double gx, gy;
    centroid(xa, ya, xb, yb, xc, yc, gx, gy);
    cout << "Toa đo trong tam cua tam giac: (" << gx << ", " << gy << ")" << endl;

    system ("pause");
}
