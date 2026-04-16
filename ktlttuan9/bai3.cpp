#include <iostream>
#include <string>
#include <vector>
#include <algorithm>

using namespace std;

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void processString(const string &s) {
    int vowels = 0;
    vector<int> asciiCodes;

    for (char c : s) {
        if (isalpha(c)) {
            if (isVowel(tolower(c))) {
                ++vowels;
            }
        }
        asciiCodes.push_back(static_cast<int>(c));
    }

    cout << "So luong nguyen am: " << vowels << endl;

    cout << "Ma ASCII cua tung ky tu:" << endl;
    for (int code : asciiCodes) {
        cout << code << " ";
    }
    cout << endl;

    sort(asciiCodes.begin(), asciiCodes.end());

    cout << "Cac ky tu da duoc sap xep theo ma ASCII tang dan:" << endl;
    for (int code : asciiCodes) {
        cout << static_cast<char>(code);
    }
    cout << endl;
}

int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s);

    processString(s);

    system ("pause");
}
