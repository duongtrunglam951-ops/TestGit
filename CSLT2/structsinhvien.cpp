#include <iostream>
using namespace std;

struct SV{
    string name;
    string masv;
    string gioitinh;
    string ngaythangnamsinh;
    float diem1;
    float diem2;
    float diemTB;
};

float tinhDiemTB(SV a){
    return (a.diem1 + a.diem2) / 2.0;
}

void nhap(SV &a){
    cout << "Nhap ten sv : ";
    getline(cin , a.name);
    cout << "Nhap ma so sv : ";
    getline(cin , a.masv);
    cout << "Nhap gioi tinh sv : ";
    getline(cin , a.gioitinh);
    cout << "Nhap ngay thang nam sinh : ";
    getline(cin , a.ngaythangnamsinh);
    cout << "Nhap diem 1 : ";
    cin >> a.diem1;
    cout << "Nhap diem 2 : ";
    cin >> a.diem2;
    a.diemTB = tinhDiemTB(a);
    cin.ignore();
    cout << endl;
}

void xuat(SV &a){
    cout << "Ten cua sv la : " << a.name << endl;
    cout << "Ma so sv la : " << a.masv << endl;
    cout << "Gioi tinh sv la : " << a.gioitinh << endl;
    cout << "Ngay thang nam sinh cua sv la : " << a.ngaythangnamsinh << endl;
    cout << "Diem 1 cua sinh vien : " << a.diem1 << endl;
    cout << "Diem 2 cua sinh vien : " << a.diem2 << endl;
    cout << "Diem trung binh cua sinh vien la : " << a.diemTB << endl;
}

int main(){
    SV a;
    SV b;
    cout << "Nhap thong tin sinh vien : " << endl;
    nhap(a);
    nhap(b);
    xuat(a);
    tinhDiemTB(a);
    cout << endl;
    xuat(b);
    tinhDiemTB(b);
    system ("pause");
}