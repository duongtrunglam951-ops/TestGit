#include <iostream>
using namespace std;

int main() {
    char* alphabet = new char[26]; 

    char letter = 'A';
    for (int i = 0; i < 26; ++i) {
        alphabet[i] = letter;
        letter++;
    }

    cout << "Bang chu cai : ";
    for (int i = 0; i < 26; ++i) {
        cout << alphabet[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < 13; ++i) {
        char temp = alphabet[i];
        alphabet[i] = alphabet[25 - i];
        alphabet[25 - i] = temp;
    }

    cout << "Bang chu cai dao nguoc : ";
    for (int i = 0; i < 26; ++i) {
        cout << alphabet[i] << " ";
    }
    cout << endl;

    delete[] alphabet;

    system ("pause");
    
}
