#include <iostream>
#include <string>
using namespace std;

void daonguocchuoi(string &s) {
    int n = s.length();
    for (int i = 0; i < n / 2; ++i) {
        char temp = s[i];
        s[i] = s[n - i - 1];
        s[n - i - 1] = temp;
    }
}

int main() {
    string chuoi;
    cout << "Nhap chuoi: ";
    getline(cin, chuoi);
    daonguocchuoi(chuoi);
    cout << "Chuoi sau khi dao nguoc: " << chuoi << endl;
    system("pause");
}
