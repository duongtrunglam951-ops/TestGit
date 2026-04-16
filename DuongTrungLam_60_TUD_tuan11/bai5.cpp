#include <iostream>
#include <string>

using namespace std;

bool isOdd(char c) {
    return (c - '0') % 2 != 0;
}

string insertDashBetweenOdd(const string &str) {
    string result;
    for (int i = 0; i < str.length(); ++i) {
        result += str[i];
        if (isOdd(str[i]) && i + 1 < str.length() && isOdd(str[i + 1])) {
            result += '-';
        }
    }
    return result;
}

int main() {
    string input;
    cout << "Nhap chuoi ky so: ";
    cin >> input;

    string result = insertDashBetweenOdd(input);
    cout << "Result -> " << result << endl;
    system ("Pause");
}
