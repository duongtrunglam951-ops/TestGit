#include <iostream>
#include <string>

using namespace std;

void checkngoac(string current, int open, int close, int n) {
    if (current.size() == 2 * n) {
        cout << current << endl;
        return;
    }

    if (open < n) {
        checkngoac(current + "[", open + 1, close, n);
    }

    if (close < open) {
        checkngoac(current + "]", open, close + 1, n);
    }
}

int main() {
    int n;
    cout << "Nhap so luong cap ngoac vuong (n): ";
    cin >> n;

    cout << "Cac ket hop dung cua " << n << " cap ngoac vuong:\n";
    checkngoac("", 0, 0, n);

    system ("pause");
}
