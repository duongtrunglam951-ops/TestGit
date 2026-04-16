#include <iostream>
#include <string>
using namespace std;

int checkkitu(const string& str1, const string& str2) {
    bool charExists[256] = {false};
    
    for (char c : str1) {
        charExists[c] = true;
    }

    for (char c : str2) {
        charExists[c] = true;
    }

    int uniqueChars = 0;
    for (int i = 0; i < 256; ++i) {
        if (charExists[i]) {
            uniqueChars++;
        }
    }

    return uniqueChars;
}

int main() {
    string string1;
    cout <<"Nhap string 1 : ";
    getline (cin , string1);
    string string2;
    cout <<"Nhap string 2 : ";
    getline (cin , string2);

    int output = checkkitu(string1, string2);

    cout << "Tong cac ki tu lan dau xuat hien cua 2 chuoi la : " << output << endl;

    system ("pause");
}
