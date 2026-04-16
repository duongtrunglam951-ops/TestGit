#include <iostream>

using namespace std;

void chenPhanTu(int *arr, int &n, int k, int phanTuMoi) {
    if (k < 0 || k > n) {
        cout << "Vi tri chen khong hop le\n";
        return;
    }

    n++;

    for (int i = n - 1; i > k; i--) {
        *(arr + i) = *(arr + i - 1);
    }

    *(arr + k) = phanTuMoi;
}

int main() {
    int n;
    cout << "Nhap so luong phan tu cua day: ";
    cin >> n;

    int *arr = new int[n];
    cout << "Nhap cac phan tu cua day:\n";
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "]: ";
        cin >> *(arr + i);
    }

    int k, phanTuMoi;
    cout << "Nhap vi tri muon chen: ";
    cin >> k;
    cout << "Nhap gia tri muon chen: ";
    cin >> phanTuMoi;

    chenPhanTu(arr, n, k, phanTuMoi);

    cout << "Day sau khi chen phan tu:\n";
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "]: " << *(arr + i) << endl;
    }

    system ("pause");
}
