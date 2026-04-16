#include <iostream>
#include <string>

using namespace std;

void processString(string &s) {
    string result;
    for (int i = 0; i < s.length(); ++i) {
        result.push_back(s[i]); 
        if (s[i] != ' ' && i + 1 < s.length() && s[i + 1] != ' ') {
            result.push_back(' ');
        }
    }
    s = result; 
}

int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s);

    processString(s);

    cout << "Ket qua: " << s << endl;

    system ("pause");
}
