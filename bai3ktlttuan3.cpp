#include <iostream>
#include <string>

using namespace std;

string chuoidaonguoc(string str) {
    if (str.length() <= 1) {
        return str;
    }
    return chuoidaonguoc(str.substr(1)) + str[0];
}

int main() {
    string nhap;
    cout << "Nhap chuoi can dao nguoc: ";
    cin >> nhap;
    string daonguoc = chuoidaonguoc(nhap);
    cout << "Chuoi dao nguoc: " << daonguoc << endl;

    system ("pause");
}
