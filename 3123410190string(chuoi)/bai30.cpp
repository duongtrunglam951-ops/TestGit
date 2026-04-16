#include <iostream>
#include <string>
#include <algorithm> 
using namespace std;

string check(const string& str) {
    string sortedStr = str;
    sort(sortedStr.begin(), sortedStr.end());

    char missingLetter = '\0';

    for (int i = 0; i < sortedStr.length() - 1; ++i) {
        if (sortedStr[i + 1] - sortedStr[i] != 1) {
            missingLetter = sortedStr[i] + 1;
            break;
        }
    }

    if (missingLetter == '\0') {
        return "There is no missing letter!";
    }

    return "Identify the missing letter in the said string: " + string(1, missingLetter);
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    cin >> nhap;

    string output = check(nhap);
    cout << "Output: " << output << endl;

    system ("pause");
}
