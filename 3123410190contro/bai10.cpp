#include <iostream>
using namespace std;

int tinhdodai(char *str) {
    int length = 0;
    while (*str != '\0') {
        length++;
        str++; 
    }
    return length;
}

int main() {
    char str[100]; 

    cout << "Ki tu la : ";
    cin >> str;

    int length = tinhdodai(str);

    cout << "The length of the given string " << str << " is: " << length << endl;

    system ("pause");
}
