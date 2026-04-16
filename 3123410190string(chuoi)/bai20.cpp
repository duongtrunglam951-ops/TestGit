#include <iostream>
#include <string>
using namespace std;

bool isPalindrome(const string& str, int start, int end) {
    while (start < end) {
        if (str[start] != str[end]) {
            return false;
        }
        start++;
        end--;
    }
    return true;
}

int palindromedainhat(const string& str) {
    int maxLength = 0;
    int length = str.length();
    
    for (int i = 0; i < length; ++i) {
        for (int j = i; j < length; ++j) {
            if (isPalindrome(str, i, j)) {
                int currentLength = j - i + 1;
                maxLength = max(maxLength, currentLength);
            }
        }
    }
    
    return maxLength;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline (cin , nhap);

    int length = palindromedainhat(nhap);

    cout << "Do dai palindrome trong chuoi la : " << length << endl;

    system ("pause");
}
