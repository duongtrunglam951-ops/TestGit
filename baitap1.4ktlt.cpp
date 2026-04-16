#include <iostream>
#include <cmath>

using namespace std;

// Hàm tính chiều dài cạnh 
double distance(double x1, double y1, double x2, double y2) {
    return sqrt(pow(x1 - x2, 2) + pow(y1 - y2, 2));
}

int main() {
    // Nhập tọa độ của ba điểm A, B, C
    double xa, ya, xb, yb, xc, yc;
    cout << "Nhap toa do diem A (xa ya): ";
    cin >> xa >> ya;
    cout << "Nhap toa do diem B (xb yb): ";
    cin >> xb >> yb;
    cout << "Nhap toa do diem C (xc yc): ";
    cin >> xc >> yc;

    // Tính tọa độ trọng tâm G
    double xG = (xa + xb + xc) / 3;
    double yG = (ya + yb + yc) / 3;

    cout << "Toa do trong tam G: (" << xG << ", " << yG << ")\n";

    // Tính độ dài các cạnh a, b, c
    double a = distance(xb, yb, xc, yc);
    double b = distance(xa, ya, xc, yc);
    double c = distance(xa, ya, xb, yb);

    // Tính nửa chu vi p và diện tích tam giác S
    double p = (a + b + c) / 2;
    double S = sqrt(p * (p - a) * (p - b) * (p - c));

    // Tính bán kính đường tròn nội tiếp r
    double r = S / p;

    // Tính diện tích đường tròn nội tiếp
    double area_inner = M_PI * r * r;

    // Tính bán kính đường tròn ngoại tiếp R
    double R = (a * b * c) / (4 * S);

    // Tính diện tích đường tròn ngoại tiếp
    double area_outer = M_PI * R * R;

    cout << "Dien tich duong tron noi tiep: " << area_inner << "\n";
    cout << "Dien tich duong tron ngoai tiep: " << area_outer << "\n";
    system ("pause");
}
