#include <iostream>
using namespace std;
int main(){
    int a , b , c, d;
    cout << "Nhap 4 so ban muon check : ";
    cin >> a >> b >> c >> d;
    int count = 0;
    if (a != b && a != c && a != d) {
        count++;
    }
    if (b != a && b != c && b != d) {
        count++;
    }
    if (c != a && c != b && c != d) {
        count++;
    }
    if (d != a && d != b && d != c) {
        count++;
    }
    
    cout << "Tong gia tri giong nhau la : " << count << endl;
    system ("pause");
}