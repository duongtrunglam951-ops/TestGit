#include <iostream>
using namespace std;

struct HCN{
    float cd;
    float cr;
    float cv;
    float dt;
};

float tinhChuVi(HCN a){
    return (a.cd + a.cr) * 2;
}

float tinhDienTich(HCN a){
    return a.cd * a.cr;
}

void nhap(HCN &a){
    cout << "Nhap chieu dai cua hinh chu nhat : ";
    cin >> a.cd;
    cout << "Nhap chieu rong cua hinh chu nhat : ";
    cin >> a.cr;
    a.cv = tinhChuVi(a);
    a.dt = tinhDienTich(a);
}

void xuat(HCN a){
    cout << "Chieu dai cua hinh chu nhat : " << a.cd << endl;
    cout << "Chieu rong cua hinh chu nhat : " << a.cr << endl;
    cout << "Chu vi cua hinh chu nhat : " << a.cv << endl;
    cout << "Dien tich cua hinh chu nhat : " << a.dt << endl;
}

int main(){
    HCN a;
    HCN b;
    cout << "Nhap thong tin hinh chu nhat : " << endl;
    nhap(a);
    cout << endl;
    nhap(b);
    xuat(a);
    cout << endl;
    xuat(b);
    system ("pause");
}