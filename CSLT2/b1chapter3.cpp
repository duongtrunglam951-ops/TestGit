#include <iostream>
using namespace std;

int main() {
    float a, b, c;
    cout << "Nhap 3 he so a, b, c: ";
    cin >> a >> b >> c;

    if (a + b > c && a + c > b && b + c > a) {
        cout << "Ba canh a, b, c la ba canh cua mot tam giac" << endl;

        if (a == b && b == c) {
            cout << "Day la tam giac deu" << endl;
        } else if (a == b || b == c || a == c) {
            cout << "Day la tam giac can" << endl;
        } 

        if (a * a == b * b + c * c || 
            b * b == a * a + c * c || 
            c * c == a * a + b * b) {
            cout << "Day la tam giac vuong" << endl;
        }

        if (!(a == b && b == c) && !(a == b || b == c || a == c) && 
            !(a * a == b * b + c * c || 
              b * b == a * a + c * c || 
              c * c == a * a + b * b)) {
            cout << "Day la tam giac thuong" << endl;
        }
    } else {
        cout << "Ba he so a, b, c khong phai la ba canh cua tam giac" << endl;
    }

    system ("pause");
}
