#include <iostream>
#include <string>

using namespace std;

bool hasPattern(const string &s) {
    for (int i = 0; i < s.length() - 2; ++i) {
        if ((s[i] == 'e' && s[i + 2] == 'g') || (s[i] == 'g' && s[i + 2] == 'e')) {
            return true;
        }
    }
    return false;
}

int main() {
    string input;
    cout << "Nhap chuoi: ";
    cin >> input;

    if (hasPattern(input)) {
        cout << input << " -> 1" << endl;
    } else {
        cout << input << " -> 0" << endl;
    }

    system ("pause");
}
