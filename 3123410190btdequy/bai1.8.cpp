#include <iostream>
#include <string>
#include <algorithm>

using namespace std;

bool laPalindrom(string chuoi, int batDau, int ketThuc) {
    if (batDau >= ketThuc) {
        return true;
    }
    
    if (chuoi[batDau] != chuoi[ketThuc]) {
        return false;
    }
    
    return laPalindrom(chuoi, batDau + 1, ketThuc - 1);
}

int main() {
    string chuoi;
    cout << "Nhap chuoi: ";
    getline(cin, chuoi);
    chuoi.erase(remove_if(chuoi.begin(), chuoi.end(), ::isspace), chuoi.end());
    transform(chuoi.begin(), chuoi.end(), chuoi.begin(), ::tolower);
    
    if (laPalindrom(chuoi, 0, chuoi.length() - 1)) {
        cout << "Chuoi la palindrom." << endl;
    } else {
        cout << "Chuoi khong phai la palindrom." << endl;
    }

    system ("pause");
}
