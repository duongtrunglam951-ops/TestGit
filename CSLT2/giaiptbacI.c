#include <iostream>
using namespace std;

int main(){
    float a , b;
    float x;

    cout << "Giai phuong trinh bac I ax + b = 0 \n";
    cout << "Nhap so a : ";
    cin >> a;
    cout << "Nhap so b : ";
    cin >> b;
    if (a != 0){
        x = -b/a;
        cout << "Phuong trinh co nghiem : " << x << endl;
    }
    if ( a == 0 ){
        if ( b == 0 ){
            cout << "Phuong trinh co vo so nghiem \n";
        } else {
            cout << "Phuong trinh vo nghiem \n";
        }
    }
    system ("pause");
}