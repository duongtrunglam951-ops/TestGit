#include <iostream>
using namespace std;

void nhapMaTran(int a[][100], int m, int n) {
    cout << "Nhap cac phan tu cua ma tran:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }
}

void xuatMaTran(int a[][100], int m, int n) {
    cout << "Ma tran:\n";
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

// Hàm hoán đổi hai cột trong ma trận
void hoanDoiCot(int a[][100], int m, int n, int cot1, int cot2) {
    for (int i = 0; i < m; i++) {
        int temp = a[i][cot1];
        a[i][cot1] = a[i][cot2];
        a[i][cot2] = temp;
    }
}

int main() {
    int m, n;
    cout << "Nhap so hang m: ";
    cin >> m;
    cout << "Nhap so cot n: ";
    cin >> n;

    int a[100][100];
    nhapMaTran(a, m, n);

    cout << "Ma tran ban dau:\n";
    xuatMaTran(a, m, n);

    int cot1, cot2;
    cout << "Nhap chi so hai cot can hoan doi (0 <= cot < " << n << "): ";
    cin >> cot1 >> cot2;

    if (cot1 >= 0 && cot1 < n && cot2 >= 0 && cot2 < n && cot1 != cot2) {
        hoanDoiCot(a, m, n, cot1, cot2);
        cout << "Ma tran sau khi hoan doi cot " << cot1 << " va cot " << cot2 << ":\n";
        xuatMaTran(a, m, n);
    } else {
        cout << "Chi so cot khong hop le!" << endl;
    }

    system("pause");
}
