#include <iostream>
using namespace std;

void chuyenDia(int n, char nguon, char dich, char trungGian) {
    if (n == 1) {
        cout << "Di chuyen dia tu cot " << nguon << " sang cot " << dich << endl;
        return;
    }
    chuyenDia(n - 1, nguon, trungGian, dich);

    cout << "Di chuyen dia tu cot " << nguon << " sang cot " << dich << endl;

    chuyenDia(n - 1, trungGian, dich, nguon);
}

int main() {
    int n;
    cout << "Nhap so luong dia: ";
    cin >> n;
    chuyenDia(n, 'A', 'C', 'B');
    system ("pause");
}
