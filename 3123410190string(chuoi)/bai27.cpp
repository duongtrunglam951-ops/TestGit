#include <iostream>
#include <string>
using namespace std;

string khoangtrang(const string& str) {
    string result;

    for (int i = 0; i < str.length(); ++i) {
        if (isupper(str[i]) && i > 0 && islower(str[i-1])) {
            result += " ";
        }
        result += str[i];
    }

    return result;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    string output = khoangtrang(nhap);

    cout << "Chuoi da duoc them khoang trang : " << output << endl;

    system ("pause");
}
