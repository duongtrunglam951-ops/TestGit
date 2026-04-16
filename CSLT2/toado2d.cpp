#include <iostream>
using namespace std;

struct Point{
    int x;
    int y;
};

void nhap(Point &a){
    cout <<"Nhap diem x : ";
    cin >> a.x;
    cout <<"Nhap diem y : ";
    cin >> a.y;
}

void xuat(Point &a){
    cout << "Toa do la : " << a.x << " " << a.y;
}

int main(){
    Point A;
    cout << "Nhap diem A : " << endl;
    nhap(A);
    xuat(A);
    cout << endl;
    system ("pause");
}