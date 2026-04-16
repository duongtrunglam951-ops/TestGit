#include <iostream>
#include <string>
using namespace std;

void doithanhhoa(string &s) {
    for (char &c : s) {
        if (c >= 'a' && c <= 'z') {
            c -= 32; 
        }
    }
}

int main() {
    string nhap;
    cout << "Nhap chuoi: ";
    getline(cin, nhap); 
    doithanhhoa(nhap); 
    cout << "Chuoi sau khi doi thanh hoa: " << nhap << endl;
    system ("Pause");
}
