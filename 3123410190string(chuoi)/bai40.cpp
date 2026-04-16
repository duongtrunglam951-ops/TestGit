#include <iostream>
#include <string>
using namespace std;

string chonkitu(const string& str1, const string& str2) {
    string result;

    size_t minLength = min(str1.length(), str2.length());

    for (size_t i = 0; i < minLength; ++i) {
        if (islower(str1[i])) {
            result += str2[i];
        } else if (islower(str2[i])) {
            result += str1[i];
        }
    }

    return result;
}

int main() {
    string str1, str2;
    cout << "Input str1: ";
    cin >> str1;
    cout << "Input str2: ";
    cin >> str2;

    string output = chonkitu(str1, str2);
    cout << "Output: " << output << endl;

    system ("pause");
}
