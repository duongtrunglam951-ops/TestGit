#include <iostream>
#include <string>

using namespace std;

void countSort(string &str) {
    int count[256] = {0}; 

    for (char c : str) {
        count[int(c)]++;
    }

    int index = 0;
    for (int i = 0; i < 256; ++i) {
        while (count[i]--) {
            str[index++] = char(i);
        }
    }
}

int main() {
    string input;
    cout << "Nhap chuoi: ";
    getline(cin, input);
    
    countSort(input);
    
    cout << "Chuoi da sap xep: " << input << endl;
    
    system ("pause");
}
