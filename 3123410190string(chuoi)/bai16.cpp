#include <iostream>
#include <string>

using namespace std;

string timtiento(string str[], int n) {
    if (n == 0) return ""; 

    for (int i = 0; i < str[0].length(); ++i) {
        for (int j = 1; j < n; ++j) {
            if (i >= str[j].length() || str[j][i] != str[0][i]) {
                return str[0].substr(0, i);
            }
        }
    }

    return str[0];
}

int main() {
    const int MAX_SIZE = 100;
    string input[MAX_SIZE];
    int n;

    cout <<"Nhap so luong chuoi: ";
    cin >> n;
    cin.ignore(); 

    cout << "Nhap cac chuoi: ";
    for (int i = 0; i < n; ++i) {
        getline(cin, input[i]);
    }

    string output = timtiento(input, n);
    cout << "Tien to chung la: " << output << endl;
    system ("pause");
}
