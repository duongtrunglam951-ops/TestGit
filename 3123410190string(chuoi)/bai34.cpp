#include <iostream>
#include <string>

using namespace std;

string removeWord(const string& str, const string& wordToRemove) {
    string result = str;

    size_t pos = result.find(wordToRemove);
    if (pos != string::npos) {
        result.erase(pos, wordToRemove.length());

        if (!result.empty() && result[0] == ' ') {
            result.erase(0, 1);
        }
    }

    return result;
}

int main() {
    string str;
    cout << "Nhap chuoi : ";
    getline(cin, str);
    string remove;
    cout <<"Tu xoa : ";
    getline(cin, remove);

    string updatedString = removeWord(str, remove);
    cout << "Output: " << updatedString << endl;

    system("pause");
}
