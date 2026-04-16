#include <iostream>
#include <string>
using namespace std;

bool checknguyenam(char c) {
    return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
}

string daonguocnguyenam(string str) {
    int left = 0;
    int right = str.length() - 1;

    while (left < right) {
        while (left < right && !checknguyenam(str[left])) {
            left++;
        }
        while (left < right && !checknguyenam(str[right])) {
            right--;
        }
        if (left < right) {
            swap(str[left], str[right]);
            left++;
            right--;
        }
    }
    return str;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    string output = daonguocnguyenam(nhap);

    cout << "Da dao nguoc cac nguyen am trong chuoi : " << output << std::endl;

    system ("pause");
}
