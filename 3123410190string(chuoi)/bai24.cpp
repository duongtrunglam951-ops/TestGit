#include <iostream>
#include <string>
using namespace std;

int demkitulap(const string& str) {
    int charCount[256] = {0}; 

    for (char c : str) {
        charCount[c]++; 
    }

    int dem = 0;
    for (int i = 0; i < 256; ++i) {
        if (charCount[i] > 1) {
            dem += charCount[i] - 1;
        }
    }

    return dem;
}

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    int output = demkitulap(nhap);

    cout << "Number of duplicate characters in the said string: " << output << endl;

    system ("pause");
}
