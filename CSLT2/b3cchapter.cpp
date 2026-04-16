#include <iostream>
using namespace std;

int ucln(int a , int b){
    while ( a != b){
        if (a > b){
            a = a - b;
        } else {
            b = b - a;
        }
    }
    return a;
}

int main(){
    int tu,mau;
    cout <<"Nhap tu so : ";
    cin >> tu;
    cout << "Nhap mau so : ";
    cin >> mau;

    if ( mau == 0){
        cout << "Phan so khong hop le vi mau so bang 0 \n";
        return 0;
    }

    int uclnCuaPhanSo = ucln(abs(tu) , abs(mau));
    tu /= uclnCuaPhanSo;
    mau /= uclnCuaPhanSo;

    if(mau < 0){
        tu = -tu;
        mau = -mau;
    }
    
    cout <<"Phan so sau khi toi gian : " << tu << "/" << mau << endl;
    system ("pause");
}