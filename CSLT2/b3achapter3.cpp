#include <iostream>
using namespace std;

int main(){
    int a , b;
    cout <<"Nhap so nguyen thu 1 : ";
    cin >> a;
    cout <<"Nhap so nguyen thu 2 : ";
    cin >> b;

    int tempA = a;
    int tempB = b;

    while (a != b){
        if ( a > b ){
            a -= b;
        } else {
            b -= a;
        }
    }

    int ucln = a;
    tempA /= ucln;
    tempB /= ucln;
    cout << "Uoc chung lon nhat la : " << a << endl;
    cout << "Phan so toi gian la : " << tempA << "/" << tempB << endl;
    system ("Pause");
}