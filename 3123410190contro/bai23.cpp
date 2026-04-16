#include <iostream>
#include <cstring>
using namespace std;

int main() {
    const int maxLength = 100;
    char str[maxLength];

    cout << "nhap chuoi: ";
    cin.getline(str, maxLength);

    int length = strlen(str);

    cout << "chuoi cua ban : " << str << endl;

    cout << "dao nguoc chuoi : ";
    char *ptr = str + length - 1; 
    while (ptr >= str) { 
        cout << *ptr;
        ptr--; 
    }
    cout << endl;

    system ("pause");
}
