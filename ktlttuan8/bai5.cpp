#include <iostream>
#include <string>
using namespace std;

void xoa(string &str) {
    int start = 0;
    while (str[start] == ' ') {
        start++;
    }

    int end = str.length() - 1;
    while (end >= 0 && str[end] == ' ') {
        end--;
    }

    bool inSpace = false;
    int j = 0;
    for (int i = start; i <= end; ++i) {
        if (str[i] == ' ') {
            if (!inSpace) {
                str[j++] = ' ';
                inSpace = true;
            }
        } else {
            str[j++] = str[i];
            inSpace = false;
        }
    }
    str.resize(j);
}

int main() {
    string s;
    cout << "Nhap chuoi: ";
    getline(cin, s);

    xoa(s);

    cout << "Chuoi sau khi loai bo khoang trang thua: " << s << endl;

    system("pause");
}
