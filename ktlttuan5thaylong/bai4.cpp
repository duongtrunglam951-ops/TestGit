#include <iostream>

using namespace std;

void xoaPhanTu(int *arr, int &n, int k) {
    if (k < 0 || k >= n) {
        cout << "Vi tri xoa khong hop le\n";
        return;
    }

    for (int i = k; i < n - 1; i++) {
        *(arr + i) = *(arr + i + 1);
    }

    n--; 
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

    int k;
    cout << "Nhap vi tri muon xoa: ";
    cin >> k;

    xoaPhanTu(arr, n, k);

    cout << "Day sau khi xoa phan tu thu " << k << ":\n";
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "]: " << *(arr + i) << endl;
    }

    delete[] arr; 

    system ("pause");
}
