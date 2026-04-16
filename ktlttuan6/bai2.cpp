#include <iostream>
using namespace std;

void inMang(int *arr, int size) {
    cout << "Cac phan tu cua mang la: ";
    for (int i = 0; i < size; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

void xoaPhanTu(int *arr, int &size, int index) {
    if (index < 0 || index >= size) {
        cout << "Khong the xoa phan tu tai vi tri " << index << endl;
        return;
    }
    for (int i = index; i < size - 1; ++i) {
        arr[i] = arr[i + 1];
    }
    size--;
}

void daoNguocMang(int *arr, int size) {
    for (int i = 0; i < size / 2; ++i) {
        int temp = arr[i];
        arr[i] = arr[size - i - 1];
        arr[size - i - 1] = temp;
    }
}

int tongMang(int *arr, int size) {
    int tong = 0;
    for (int i = 0; i < size; ++i) {
        tong += arr[i];
    }
    return tong;
}

int main() {
    int n;
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;

    int *arr = new int[n]; 


    cout << "Nhap " << n << " phan tu cua mang: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    inMang(arr, n);

    xoaPhanTu(arr,n,1);
    xoaPhanTu(arr, n, n - 1); 

    cout << "Mang sau khi xoa phan tu thu 2 va xoa phan tu cuoi cung: " << endl;
    inMang(arr, n);

    daoNguocMang(arr, n);

    cout << "Mang sau khi dao nguoc: " << endl;
    inMang(arr, n);

    int tong = tongMang(arr, n);
    cout << "Tong cac phan tu trong mang: " << tong << endl;

    delete[] arr; 

    system ("pause");
}
