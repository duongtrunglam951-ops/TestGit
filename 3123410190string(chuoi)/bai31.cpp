#include <iostream>
#include <string>
using namespace std;

bool checkhoa(const string &str) {
    for (char c : str) {
        if (!isupper(c)) {
            return false;
        }
    }
    return true;
}

bool checkthuong(const string &str) {
    for (char c : str) {
        if (!islower(c)) {
            return false;
        }
    }
    return true;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    bool hoa = checkhoa(nhap);
    bool thuong = checkthuong(nhap);

    if (hoa) {
        cout << "Check whether the said string is uppercase or lowercase: True" << endl;
    } else if (thuong) {
        cout << "Check whether the said string is uppercase or lowercase: True" << endl;
    } else {
        cout << "Check whether the said string is uppercase or lowercase: False" << endl;
    }

    system ("pause");
}
