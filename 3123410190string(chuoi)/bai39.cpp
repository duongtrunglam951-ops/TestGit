#include <iostream>
#include <string>
#include <unordered_set>
using namespace std;

bool checkkitu(const string& str) {
    unordered_set<char> charSet;

    for (char ch : str) {
        if (charSet.find(ch) != charSet.end()) {
            return false;
        }
        charSet.insert(ch);
    }

    return true;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    bool result = checkkitu(nhap);
    cout << "Output: " << result << endl;

    system ("pause");
}
