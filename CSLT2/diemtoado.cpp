#include <iostream>
using namespace std;

struct DIEM{
    int hd;
    int td;
};

void nhapToaDo(DIEM &d){
    cout << "Nhap hoanh do : ";
    cin >> d.hd;
    cout << "Nhap tung do : ";
    cin >> d.td;
}

void xuatToaDo(DIEM d){
    cout <<"(" << d.hd << "," << d.td << ")";
}

void vecto (DIEM A , DIEM B){
    DIEM d;
    d.hd = B.hd - A.hd;
    d.td = B.td - A.td;
    cout <<"(" << d.hd << "," << d.td << ")";
}

void kiemTra(DIEM d){
    if (4 - d.hd < d.td){
        cout << "Nam phia tren duong thang x + y = 4";
    } else if (4 - d.hd == d.td){
        cout << "Thuoc duong thang x + y = 4";
    } else {
        cout << "Nam phia duoi duong thang x + y = 4";
    }
}

void tongVecto(DIEM A, DIEM B){
    DIEM d;
    d.hd = B.hd + A.hd;
    d.td = B.td + A.td;
    cout << "\nTong 2 vecto A va B la : (" << d.hd << "," << d.td << ")";
}

int main(){
     DIEM A, B;

    cout << "\nNhap toa do diem A:\n";
    nhapToaDo(A);
    cout << "\nA = ";
    xuatToaDo(A);

    cout << "\nNhap toa do diem B:\n";
    nhapToaDo(B);
    cout << "\nB = ";
    xuatToaDo(B);

    cout << "\nVecto AB: ";
    vecto(A, B);

    tongVecto(A, B);

    cout << "\nKiem tra vi tri diem A so voi duong thang x + y = 4: ";
    kiemTra(A);
    system ("pause");
}