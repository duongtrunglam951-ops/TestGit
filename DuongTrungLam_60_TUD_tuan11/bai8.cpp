#include <iostream>
#include <string>
using namespace std;

void doithanhthuong(string &s) {
    for (char &c : s) {
        if (c >= 'A' && c <= 'Z') {
            c += 32; 
        }
    }
}

int main() {
    string nhap;
    cout << "Nhap chuoi: ";
    getline(cin, nhap); 
    doithanhthuong(nhap); 
    cout << "Chuoi sau khi doi thanh hoa: " << nhap << endl;
    system ("Pause");
}