#include <iostream>
#include <string>

using namespace std;

void hoanViChuoi(string chuoi, int left, int right) {
    if (left == right) {
        cout << chuoi << endl;
        return;
    }

    for (int i = left; i <= right; i++) {
        swap(chuoi[left], chuoi[i]);
        hoanViChuoi(chuoi, left + 1, right);
        swap(chuoi[left], chuoi[i]);
    }
}

int main() {
    string chuoi = "abc"; 
    cout << "Cac hoan vi cua chuoi " << chuoi << " la: " << endl;
    hoanViChuoi(chuoi, 0, chuoi.length() - 1);
    system ("pause");
}
