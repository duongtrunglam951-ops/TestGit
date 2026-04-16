#include <iostream>
#include <string>

using namespace std;

string insertDash(const string &s) {
    string result;
    for (int i = 0; i < s.length() - 1; ++i) {
        result += s[i];
        if ((s[i] - '0') % 2 != 0 && (s[i + 1] - '0') % 2 != 0) {
            result += '-';
        }
    }
    result += s[s.length() - 1]; 
    return result;
}

int main() {
    string input;
    cout << "Nhap chuoi so: ";
    cin >> input;

    string result = insertDash(input);

    cout << "Ket qua: " << result << endl;

    system ("pause");
}
