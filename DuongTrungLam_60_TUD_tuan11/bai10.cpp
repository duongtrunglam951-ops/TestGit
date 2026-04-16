#include <iostream>
#include <string>
using namespace std;

void checkkhoangtrang(string &s) {
    while (!s.empty() && s.front() == ' ') {
        s.erase(s.begin());
    }

    while (!s.empty() && s.back() == ' ') {
        s.pop_back();
    }

    bool gapkhoangtrang = false; 
    for (int i = 0; i < s.length(); ++i) {
        if (s[i] == ' ') {
            if (gapkhoangtrang) { 
                s.erase(s.begin() + i);
                --i; 
            } else {
                gapkhoangtrang = true; 
            }
        } else {
            gapkhoangtrang = false; 
        }
    }
}

int main() {
    string nhap;
    cout << "Nhap chuoi: ";
    getline(cin, nhap); 
    checkkhoangtrang(nhap); 
    cout << "Chuoi sau khi loai bo khoang trang du thua: " << nhap << endl;
    system ("Pause");
}
