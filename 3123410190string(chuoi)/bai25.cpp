#include <iostream>
#include <string>
using namespace std;

int dodai(const string& binaryString) {
    int maxLength = 0; 
    int currentLength = 0; 

    for (char c : binaryString) {
        if (c == '1') {
            currentLength++;
        } else {
            maxLength = max(maxLength, currentLength);
            currentLength = 0;
        }
    }

    maxLength = max(maxLength, currentLength);

    return maxLength;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    cin >> nhap;

    int output = dodai(nhap);

    cout << "Longest sequence of consecutive ones of the said binary string: " << output << endl;

    system("pause");
}
