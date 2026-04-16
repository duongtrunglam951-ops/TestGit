#include <iostream>
#include <string>

using namespace std;

void checkkhoangcach(string &str) {
    for (int i = 0; i < str.length(); ++i) {
        if (str[i] == ' ') {
            if (i + 1 < str.length() && str[i + 1] == ' ') {
                str.erase(i, 1);
                --i;
            }
        } else {
            if (i > 0 && str[i - 1] != ' ') {
                str.insert(i, " ");
                ++i;
            }
        }
    }
}

int main() {
    string str;
    cout << "Nhap chuoi ky tu: ";
    getline(cin, str);

    checkkhoangcach(str);

    cout << "Chuoi sau khi dieu chinh khoang trang: " << str << endl;

    system ("Pause");
}
