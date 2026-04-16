#include <iostream>
using namespace std;

int main(){
    int a , b;
    cout << "Nhap so nguyen thu nhat : ";
    cin >> a;
    cout << "Nhap so nguyen thu hai : ";
    cin >> b;

    int tempA = a;
    int tempB = b;

    while ( a != b ) {
        if ( a > b ){
            a = a - b;
        } else {
            b = b - a;
        }
    }
    int ucln = a;

    int bcnn = ( tempA * tempB) / ucln;
    cout << "Uoc chung lon nhat la " << ucln << endl;
    cout <<"Boi so chung nho nhat la " << bcnn << endl;
    system ("pause");
}