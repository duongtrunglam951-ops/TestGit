#include <iostream>
using namespace std;

void hoanvi(char* str, int start) {
    if (str[start] == '\0') {
        cout << str << " ";
        return;
    }

    for (int i = start; str[i] != '\0'; i++) {
        char temp = str[start];
        str[start] = str[i];
        str[i] = temp;

        hoanvi(str, start + 1);

        temp = str[start];
        str[start] = str[i];
        str[i] = temp;
    }
}

int main() {
    char str[] = "abcd";

    cout << "The permutations of the string are:" << endl;
    hoanvi(str, 0); 
    cout << endl;

    system ("pause");
}
