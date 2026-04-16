#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Nhap so luong diem n: ";
    cin >> n;

    int x, y;
    int tren = 0, duoi = 0, thuoc = 0;

    for (int i = 0; i < n; i++) {
        cout << "Nhap toa do diem P" << i + 1 << " (x y): ";
        cin >> x >> y;

        int f = 3 * x + 4 * y + 1;
        if (f > 0) {
            tren++;
        } else if (f < 0) {
            duoi++;
        } else {
            thuoc++;
        }
    }

    cout << "So diem nam phia tren duong thang: " << tren << endl;
    cout << "So diem nam phia duoi duong thang: " << duoi << endl;
    cout << "So diem thuoc duong thang: " << thuoc << endl;

    system("pause");
}
