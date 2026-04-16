#include <iostream>
using namespace std;

void nhapMaTran(int a[][100], int n) {
    cout << "Nhap cac phan tu cua ma tran:\n";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
}

int tinhTongCheoPhu(int a[][100], int n) {
    int tong = 0;
    for (int i = 0; i < n; i++) {
        tong += a[i][n - i - 1]; // Cộng các phần tử trên đường chéo phụ
    }
    return tong;
}

int main() {
    int n;
    cout << "Nhap kich thuoc ma tran vuong n: ";
    cin >> n;

    int a[100][100];
    nhapMaTran(a, n);

    int tongCheoPhu = tinhTongCheoPhu(a, n);
    cout << "Tong cac phan tu tren duong cheo phu la: " << tongCheoPhu << endl;

    system("pause");
}
