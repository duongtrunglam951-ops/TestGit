#include <iostream>
using namespace std;

int tinhLuyThua(int coSo, int soMu) {
    if (soMu == 0) {
        return 1;
    }
    if (soMu % 2 != 0) {
        return coSo * tinhLuyThua(coSo, soMu - 1);
    } else {
        int nuaLuyThua = tinhLuyThua(coSo, soMu / 2);
        return nuaLuyThua * nuaLuyThua;
    }
}

int main() {
    int coSo, soMu;
    cout << "Nhap co so: ";
    cin >> coSo;
    cout << "Nhap so mu: ";
    cin >> soMu;

    int ketQua = tinhLuyThua(coSo, soMu);
    cout << "Ket qua: " << ketQua << endl;

    system ("pause");
}
