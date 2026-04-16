#include <iostream>
#include <cstdlib>
#include <ctime>
#include <algorithm>

using namespace std;

void inMang(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int timKiemNhiPhan(int arr[], int left, int right, int x, int &soLanSoSanh) {
    if (right >= left) {
        int mid = left + (right - left) / 2;
        soLanSoSanh++;

        if (arr[mid] == x)
            return mid;

        if (arr[mid] > x)
            return timKiemNhiPhan(arr, left, mid - 1, x, soLanSoSanh);

        return timKiemNhiPhan(arr, mid + 1, right, x, soLanSoSanh);
    }
    return -1;
}

int timKiemTuyenTinh(int arr[], int n, int x, int &soLanSoSanh) {
    for (int i = 0; i < n; i++) {
        soLanSoSanh++;
        if (arr[i] == x)
            return i;
    }
    return -1;
}

int main() {
    const int kichThuocMang = 1000;
    int mang[kichThuocMang];

    srand(time(nullptr));
    for (int i = 0; i < kichThuocMang; ++i) {
        mang[i] = rand() % 100;
    }

    cout << "Mang truoc khi sap xep:" << endl;
    inMang(mang, kichThuocMang);

    sort(mang, mang + kichThuocMang);

    cout << "Mang sau khi sap xep:" << endl;
    inMang(mang, kichThuocMang);

    int x; 
    cout << "Nhap phan tu can tim kiem: ";
    cin >> x;

    int soLanSoSanhNhiPhan = 0;
    int ketQuaNhiPhan = timKiemNhiPhan(mang, 0, kichThuocMang - 1, x, soLanSoSanhNhiPhan);

    int soLanSoSanhTuyenTinh = 0;
    int ketQuaTuyenTinh = timKiemTuyenTinh(mang, kichThuocMang, x, soLanSoSanhTuyenTinh);

    cout << "Ket qua khi su dung tim kiem nhi phan: ";
    if (ketQuaNhiPhan != -1) {
        cout << "Phan tu " << x << " duoc tim thay tai vi tri " << ketQuaNhiPhan << endl;
        cout << "So lan so sanh: " << soLanSoSanhNhiPhan << endl;
    } else {
        cout << "Phan tu " << x << " khong tim thay trong mang." << endl;
        cout << "So lan so sanh: " << soLanSoSanhNhiPhan << endl;
    }

    cout << "Ket qua khi su dung tim kiem tuyen tinh: ";
    if (ketQuaTuyenTinh != -1) {
        cout << "Phan tu " << x << " duoc tim thay tai vi tri " << ketQuaTuyenTinh << endl;
        cout << "So lan so sanh: " << soLanSoSanhTuyenTinh << endl;
    } else {
        cout << "Phan tu " << x << " khong tim thay trong mang." << endl;
        cout << "So lan so sanh: " << soLanSoSanhTuyenTinh << endl;
    }

    system ("pause");
}
