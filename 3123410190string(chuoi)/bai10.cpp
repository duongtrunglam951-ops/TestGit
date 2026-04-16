#include <iostream>
#include <string>
using namespace std;

bool kt(char c) {
    return (c >= 'a' && c <= 'z') || (c >= 'A' && c <= 'Z');
}

bool palindrome(const string &str) {
    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        while (left < right && !kt(str[left])) {
            left++;
        }
        while (left < right && !kt(str[right])) {
            right--;
        }
        left++;
        right--;
    }
    return true; 
}

int main() {
    string input;
    cout << "Nhap chuoi: ";
    getline(cin, input);

    if (palindrome(input)) {
        cout << "Output: True" << endl;
    } else {
        cout << "Output: False" << endl;
    }

    system ("pause");
}
