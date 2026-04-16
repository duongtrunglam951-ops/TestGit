#include <iostream>
using namespace std;

void nguyenamphuam(char *str, int &vowels, int &consonants) {
    vowels = 0;
    consonants = 0;

    while (*str != '\0') {
        if (*str == 'a' || *str == 'e' || *str == 'i' || *str == 'o' || *str == 'u' ||
            *str == 'A' || *str == 'E' || *str == 'I' || *str == 'O' || *str == 'U') {
            vowels++;
        } else if ((*str >= 'a' && *str <= 'z') || (*str >= 'A' && *str <= 'Z')) {
            consonants++;
        }
        str++;
    }
}

int main() {
    char str[100000];
    cout << "Nhap mot chuoi: ";
    cin >> str;
    int vowels, consonants;

    nguyenamphuam(str, vowels, consonants);

    cout << "So nguyen am: " << vowels << endl;
    cout << "So phu am: " << consonants << endl;

    system("pause");
}
