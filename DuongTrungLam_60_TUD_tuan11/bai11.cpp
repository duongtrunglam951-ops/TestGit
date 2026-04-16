#include <iostream>
#include <string>
using namespace std;

void xoakhoangtrang(string &s) {
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] == ' ') {
            s.erase(i, 1); 
            --i;
        }
    }
}

int main() {
    string nhap;
    cout << "Nhap chuoi: ";
    getline(cin, nhap); 
    xoakhoangtrang(nhap); 
    cout << "Chuoi sau khi xoa khoang trang: " << nhap << endl;
    system ("pause");
}
