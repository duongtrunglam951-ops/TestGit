#include <iostream>
#include <string>
using namespace std;

string xoatu(const string& str, char tu) {
    string result;
    for (char ch : str) {
        if (ch != tu) {
            result += ch;
        }
    }

    return result;
}

int main() {
    string nhap;
    char tu;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);
    cout << "Tu de xoa : ";
    cin >> tu;

    string output = xoatu(nhap, tu);
    cout << "Output: " << output << endl;

    system ("pause");
}
