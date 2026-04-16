#include <iostream>
#include <cmath> // For sqrt function

using namespace std;

struct toado {
    double hd;
    double td;
};

// Function to calculate the vector from point a to point b
toado vecto(toado a, toado b) {
    toado v;
    v.hd = b.hd - a.hd;
    v.td = b.td - a.td;
    return v;
}

// Function to calculate the sum of two vectors
toado Tongvecto(toado a, toado b) {
    toado sum;
    sum.hd = a.hd + b.hd;
    sum.td = a.td + b.td;
    return sum;
}

// Function to input coordinates
void nhapDiem(toado &a) {
    cout << "Nhap toa do x = ";
    cin >> a.hd;
    cout << "Nhap toa do y = ";
    cin >> a.td;
}

// Function to calculate the magnitude (module) of a vector
double Module(toado a) {
    return sqrt(a.hd * a.hd + a.td * a.td);
}

int main() {
    toado A, B, C, D, v1, v2;
    
    cout << "Nhap diem A:\n";
    nhapDiem(A);
    cout << "Nhap diem B:\n";
    nhapDiem(B);
    cout << "Nhap diem C:\n";
    nhapDiem(C);
    cout << "Nhap diem D:\n";
    nhapDiem(D);
    
    v1 = vecto(A, B);
    v2 = vecto(C, D);
    
    toado sum = Tongvecto(v1, v2);
    
    cout << "Tong hai vecto = (" << sum.hd << ", " << sum.td << ")" << endl;
    cout << "Module of vector v1 = " << Module(v1) << endl;
    cout << "Module of vector v2 = " << Module(v2) << endl;
    
    system("pause");
    
}
