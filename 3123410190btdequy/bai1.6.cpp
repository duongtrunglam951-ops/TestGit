#include <iostream>
#include <string>

using namespace std;

void daoNguocChuoi(string &chuoi, int batDau, int ketThuc) {
    if (batDau >= ketThuc) {
        return;
    }
    char temp = chuoi[batDau];
    chuoi[batDau] = chuoi[ketThuc];
    chuoi[ketThuc] = temp;

    daoNguocChuoi(chuoi, batDau + 1, ketThuc - 1);
}

int main() {
    string chuoi;
    cout << "Nhap chuoi: ";
    getline(cin, chuoi);

    daoNguocChuoi(chuoi, 0, chuoi.length() - 1);

    cout << "Chuoi sau khi dao nguoc: " << chuoi << endl;

    system ("pause");
}
