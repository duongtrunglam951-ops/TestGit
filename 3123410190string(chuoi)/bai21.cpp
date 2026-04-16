#include <iostream>
#include <string>
using namespace std;

bool checkham(const string& str, const string& sub) {
    int i = 0;
    int j = 0; 
    
    while (i < str.length() && j < sub.length()) {
        if (str[i] == sub[j]) {
            j++; 
        }
        i++; 
    }
    
    return (j == sub.length());
}

int main() {
    string word; 
    cout << "word : ";
    getline (cin , word);
    string subsequence;
    cout << "subse: ";
    getline (cin , subsequence);

    bool result = checkham(word, subsequence);

    cout << "Is subsequence is the subsequence of word? " << result << endl;

    system ("pause");
}
