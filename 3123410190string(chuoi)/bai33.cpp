#include <iostream>
#include <string>

using namespace std;

bool check(const string& str1, const string& str2) {
    string str1_copy = str1;
    string str2_copy = str2;

    for (char& ch : str1_copy) {
        ch = tolower(ch);
    }
    for (char& ch : str2_copy) {
        ch = tolower(ch);
    }

    for (char ch : str2_copy) {
        if (str1_copy.find(ch) == string::npos) {
            return false;
        }
    }
    return true;
}

int main() {
    string str1, str2;
    cout << "Nhap Chuoi : ";
    cin >> str1 >> str2;

    bool result = check(str1, str2);
    cout << "Output: " << boolalpha << result << endl;

    system ("pause");
}
