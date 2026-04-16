#include <iostream>
#include <cmath>
using namespace std;

bool songuyento(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int *xoasonguyento(int *arr, int& n) {
    int *temp = new int[n];
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (!songuyento(*(arr + i))) {
            *(temp + count) = *(arr + i);
            count++;
        }
    }
    delete[] arr; 
    arr = new int[count];
    for (int i = 0; i < count; ++i) {
        *(arr + i) = *(temp + i);
    }
    n = count;
    delete[] temp; 
    return arr;
}

int main() {
    int n;
    cout << "Nhap vao so luong so nguyen duong: ";
    cin >> n;

    int *arr = new int[n]; 
    cout << "Nhap vao cac so nguyen duong:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Nhap so thu " << i + 1 << ": ";
        cin >> *(arr + i);
    }

    cout << "Danh sach ban dau:\n";
    for (int i = 0; i < n; ++i) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    arr = xoasonguyento(arr, n);

    cout << "Danh sach sau khi loai bo cac so nguyen to:\n";
    for (int i = 0; i < n; ++i) {
        cout << *(arr + i) << " ";
    }
    cout << endl;

    delete[] arr;

    system ("pause");
}
