#include <iostream>
#include <string>
using namespace std;

int main() {
    long long number;

    cout << "Nhap so : ";
    cin >> number;

    string chuyendoi = to_string(number);

    int vitri = chuyendoi.length() - 3;

    while (vitri > 0) {
        chuyendoi.insert(vitri, ",");
        vitri -= 3;
    }

    cout << "Output: " << number << " with commas as thousands separators is: "<< chuyendoi << endl;

    system ("pause");
}
