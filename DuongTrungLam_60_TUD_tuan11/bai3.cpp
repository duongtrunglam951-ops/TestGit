#include <iostream>
#include <string>

using namespace std;

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u' ||
            c == 'A' || c == 'E' || c == 'I' || c == 'O' || c == 'U');
}

void countVowelsAndConsonants(const string &str, int &vowelCount, int &consonantCount) {
    vowelCount = consonantCount = 0;
    for (char c : str) {
        if (isalpha(c)) {
            if (isVowel(c)) {
                ++vowelCount;
            } else {
                ++consonantCount;
            }
        }
    }
}

string sortCharacters(const string &str) {
    string sortedStr;
    for (char c = ' '; c <= '~'; ++c) {
        for (char ch : str) {
            if (ch == c) {
                sortedStr += c;
            }
        }
    }
    return sortedStr;
}

void printAsciiCodes(const string &str) {
    cout << "Ma ASCII cua tung ky tu trong chuoi:" << endl;
    for (char c : str) {
        cout << "Ky tu '" << c << "': " << int(c) << endl;
    }
}

int main() {
    string s;
    cout << "Nhap chuoi ky tu: ";
    getline(cin, s);

    int vowelCount, consonantCount;
    countVowelsAndConsonants(s, vowelCount, consonantCount);
    cout << "So luong nguyen am trong chuoi: " << vowelCount << endl;
    cout << "So luong phu am trong chuoi: " << consonantCount << endl;

    printAsciiCodes(s);

    string sortedChars = sortCharacters(s);
    cout << "Chuoi sau khi sap xep cac ky tu theo ma ASCII tang dan: " << sortedChars << endl;

    system ("Pause");
}
