#include <iostream>
#include <string>
using namespace std;

int demkitu(const string& str, char tu) {
    int count = 0;
    for (char ch : str) {
        if (ch == tu) {
            count++;
        }
    }
    return count;
}

int main() {
    string nhap;
    char tu;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);
    cout << "Target character: ";
    cin >> tu;

    int result = demkitu(nhap, tu);
    cout << "Output: " << result << endl;

    system ("pause");
}
