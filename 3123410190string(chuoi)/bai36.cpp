#include <iostream>
#include <string>
using namespace std;

bool check2chu(const string& str) {
    for (int i = 0; i < str.length() - 1; ++i) {
        if (str[i] == str[i + 1]) {
            return true;
        }
    }
    return false;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    cin >> nhap;

    bool result = check2chu(nhap);
    cout << "Output: " << result << endl;

    system ("pause");
}
