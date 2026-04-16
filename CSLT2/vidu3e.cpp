#include <iostream>
using namespace std;

int main(){
    int a , b ,c;
    cout << "Nhap 3 so ban muon sap xep : ";
    cin >> a >> b >> c;
    if ( a > b ) {
        swap ( a ,b);
    } 
    if ( a > c ) {
        swap ( a , c);
    }
    if ( b > c ) {
        swap ( b , c );
    }
    cout << "3 so da duoc sap xep : " << a << " " << b << " " << c << endl;
    system ("pause");
}