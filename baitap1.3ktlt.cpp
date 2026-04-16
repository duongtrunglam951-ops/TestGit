#include <iostream>
#include <iomanip>
#include <math.h>
#include <cmath>

using namespace std;

// ham tinh chu vi tam giac
double tinhChuvi(double a, double b, double c){
    return a + b + c;
}

// ham tinh dien tich tam giac 
double tinhDientich(double a , double b, double c){
    double p = tinhChuvi(a , b , c) / 2;
    return sqrt ( p * ( p - a ) * ( p - b) * ( p - c));
}

// ham tinh do dai duong cao
double tinhDuongcao(double a , double b , double c){ 
    double s = tinhDientich(a , b , c);
    return 2 * s / a;
}
int main (){
    double a , b , c;
    cout << " nhap do dai canh a = ";
    cin >> a;
    cout << " nhap do dai canh b = ";
    cin >> b;
    cout << " nhap do dai canh c = ";
    cin >> c;

    cout << "Chu vi tam giac = "<< tinhChuvi(a,b,c)<< endl;
    cout << "Dien tich tam giac = "<< tinhDientich(a,b,c)<< endl;
    cout << "Do dai duong cao tu dinh A = "<< tinhDuongcao(a,b,c)<<endl;

    system ("pause");

}