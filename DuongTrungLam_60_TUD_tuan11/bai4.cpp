#include <iostream>
#include <string>

using namespace std;

int countEG(const string &str) {
    int count = 0;
    for (int i = 0; i < str.length() - 2; ++i) {
        if (str[i] == 'e' && str[i + 2] == 'g') {
            ++count;
        }
    }
    return count;
}

int main() {
    string input;
    cout << "Nhap chuoi ky tu: ";
    cin >> input;

    int result = countEG(input);
    cout << input << " -> " << result << endl;

    system ("Pause");
}
