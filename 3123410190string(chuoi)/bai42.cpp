#include <iostream>
#include <string>
using namespace std;

string daonguoc(const string& str) {
    string result = str;
    for (int i = 0; i < str.length(); ++i) {
        if (isalpha(str[i]) && islower(str[i])) {
            result[i] = toupper(str[i]);
        }
        else if (isalpha(str[i]) && isupper(str[i])) {
            result[i] = tolower(str[i]);
        }
    }
    return result;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    string output = daonguoc(nhap);
    cout << "Output: " << output << endl;

    system ("pause");
}
