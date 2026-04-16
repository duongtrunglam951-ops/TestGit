#include <iostream>
#include <string>
#include <sstream>
using namespace std;

string sole(const string& str) {
    string result;
    stringstream ss(str);
    string word;

    while (ss >> word) {
        if (word.length() % 2 != 0) {
            string reversed_word(word.rbegin(), word.rend()); 
            word = reversed_word;
        }
        result += word + " ";
    }

    if (!result.empty()) {
        result.pop_back();
    }

    return result;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    string output = sole(nhap);
    cout << "Output : " << output << endl;

    system ("pause");
}
