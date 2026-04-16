#include <iostream>
using namespace std;

struct phanso{
    int tu;
    int mau;
};

int ucln(int a , int b){
    if ( b == 0) return a;
    return ucln(b , a % b);
}

void nhapps(phanso &ps){
    cout << "Nhap vao tu so : ";
    cin >> ps.tu;
    cout << "Nhap vao mau so : ";
    cin >> ps.mau;
}

void xuatps(phanso ps){
    int uc = ucln(ps.tu , ps.mau);
    ps.tu = ps.tu/uc;
    ps.mau = ps.mau/uc;
    cout << "Ket qua : " << ps.tu << "/" << ps.mau << endl;
}

phanso congps(phanso ps1 , phanso ps2){
    phanso ps;
    ps.tu = ps1.tu * ps2.mau + ps1.mau * ps2.tu;
    ps.mau = ps1.mau * ps2.mau;
    return ps;
}
int main(){
    phanso ps;
    phanso ps1 , ps2;
    nhapps(ps1);
    nhapps(ps2);
    xuatps(congps(ps1,ps2));
    system("pause");
}