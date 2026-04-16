#include <iostream>
using namespace std;

int tinhTongChuSo(int n) {
    int tong = 0;
    while (n != 0) {
        tong += n % 10; 
        n /= 10;        
    }
    return tong;
}

int main() {
    int n;
    cout << "Nhap so nguyen: ";
    cin >> n;
    
    int tongChuSo = tinhTongChuSo(n);
    cout << "Tong cac chu so cua so nguyen la: " << tongChuSo << endl;

    system ("pause");
}
