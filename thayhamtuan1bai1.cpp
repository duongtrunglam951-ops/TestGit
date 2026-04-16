#include <iostream>
#include <algorithm>

using namespace std;

struct PhanSo {
    int tuSo;
    int mauSo;
};

// Hàm tối giản phân số
void toiGianPhanSo(PhanSo &phanSo) {
    int ucln = __gcd(phanSo.tuSo, phanSo.mauSo);
    phanSo.tuSo /= ucln;
    phanSo.mauSo /= ucln;
}

// Hàm in ra phân số
void inPhanSo(const PhanSo &phanSo) {
    cout << phanSo.tuSo << "/" << phanSo.mauSo;
}

// Hàm so sánh phân số
bool soSanhPhanSo(const PhanSo &a, const PhanSo &b) {
    return (a.tuSo * b.mauSo) < (b.tuSo * a.mauSo);
}

// Hàm tính tích của hai phân số
PhanSo nhanPhanSo(const PhanSo &a, const PhanSo &b) {
    PhanSo ketQua{a.tuSo * b.tuSo, a.mauSo * b.mauSo};
    toiGianPhanSo(ketQua);
    return ketQua;
}

// Hàm in ra danh sách các phân số
void inDanhSachPhanSo(const PhanSo *dsPhanSo, int n) {
    for (int i = 0; i < n; i++) {
        inPhanSo(dsPhanSo[i]);
        cout << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Nhap so luong phan so (n < 1000): ";
    cin >> n;

    PhanSo *dsPhanSo = new PhanSo[n];

    for (int i = 0; i < n; i++) {
        int tu, mau;
        cout << "Nhap tu so cho phan so thu " << i + 1 << ": ";
        cin >> tu;
        cout << "Nhap mau so cho phan so thu " << i + 1 << ": ";
        cin >> mau;

        dsPhanSo[i] = {tu, mau};
    }

    // Tối giản các phân số
    for (int i = 0; i < n; i++) {
        toiGianPhanSo(dsPhanSo[i]);
    }

    // In ra phân số lớn nhất
    PhanSo *phanSoLonNhat = max_element(dsPhanSo, dsPhanSo + n, soSanhPhanSo);
    cout << "Phan so lon nhat: ";
    inPhanSo(*phanSoLonNhat);
    cout << endl;

    // In ra phân số bé nhất
    PhanSo *phanSoBeNhat = min_element(dsPhanSo, dsPhanSo + n, soSanhPhanSo);
    cout << "Phan so be nhat: ";
    inPhanSo(*phanSoBeNhat);
    cout << endl;

    // Sắp xếp các phân số tăng dần
    sort(dsPhanSo, dsPhanSo + n, soSanhPhanSo);
    cout << "Danh sach phan so sau khi sap xep tang dan: ";
    inDanhSachPhanSo(dsPhanSo, n);

    // Tìm 2 phân số có tích lớn nhất
    PhanSo tichLonNhat = nhanPhanSo(dsPhanSo[0], dsPhanSo[1]);
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            PhanSo tich = nhanPhanSo(dsPhanSo[i], dsPhanSo[j]);
            if (soSanhPhanSo(tich, tichLonNhat)) {
                tichLonNhat = tich;
            }
        }
    }

    cout << "Tich lon nhat cua 2 phan so: ";
    inPhanSo(tichLonNhat);
    cout << endl;

    system ("pause");
}
