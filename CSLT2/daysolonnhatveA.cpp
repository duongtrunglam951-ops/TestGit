#include <iostream>
using namespace std;

int main(){
    int a , b, c;
    cout <<"Nhap so a : ";
    cin >> a;
    cout <<"Nhap so b : ";
    cin >> b;
    cout <<"Nhap so c : ";
    cin >> c;
    if (a < b) {
        int temp = a;
        a = b;
        b = temp;
    }
    if (a < c) {
        int temp = a;
        a = c;
        c = temp;
    }

    cout << "So lon nhat la : " << a << endl;
    system ("pause");
}