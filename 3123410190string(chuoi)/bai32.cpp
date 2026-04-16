#include <iostream>
#include <string>
#include <sstream>
#include <algorithm>
using namespace std;


string check(const std::string& str) {
    istringstream iss(str);
    string word;
    string result;

   while (iss >> word) {
        if (word.length() >= 3) {
            std::reverse(word.begin(), word.end());
        }
        result += word + " ";
    }

    return result.substr(0, result.length() - 1);
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(std::cin, nhap);

    string output = check(nhap);
    cout << "Output: Reverse the words of three or more lengths of the said string: " << output << std::endl;

    system ("pause");
}
