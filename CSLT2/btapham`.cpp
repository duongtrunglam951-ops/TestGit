#include <iostream>
using namespace std;

int ucln (int a, int b){
    while ( a != b ){
        if ( a > b ){
            a = a - b;
        } else {
            b = b - a;
        }
    }
    return a;
}

int bcnn( int a , int b){
    int n = a * b / ucln(a, b);
    return n;
}

void tong (int a , int b , int c, int d){
    int n = a * d + b * c;
    int m = b * d;
    int t = ucln(n , m);
    cout << "a / b + c / d la : " << n/t << "/" << m/t << endl;
}

void hieu (int a , int b , int c , int d){
    int n = a * d - b * c;
    int m = b * d;
    int t = ucln(n , m);
    cout << "a / b - c / d la : " << n/t << "/" << m/t << endl;
}

void tich (int a, int b, int c, int d){
    int n = a * c;
    int m = b * d;
    int t = ucln(n,m);
    cout << "a / b * c / d la : " << n/t << "/" << m/t << endl;
}

void thuong(int a, int b , int c , int d){
    int n = a * d;
    int m = b * c;
    int t = ucln (n,m);
    cout << "( a / b ) / ( c / d ) la : " << n/t << "/" << m/t << endl;
}

int main(){
    int a , b , c , d;
    cout <<"Nhap lan luot a b c d : ";
    cin >> a >> b >> c >> d;
    while (b == 0 || d == 0){
        cout << "Mau khong the = 0 xin hay nhap lai ! ";
        cin >> b >> d;
    }

    tong(a , b , c ,d);
    hieu(a,b,c,d );
    tich(a,b,c,d);
    thuong(a,b,c,d);
    system("pause");
}