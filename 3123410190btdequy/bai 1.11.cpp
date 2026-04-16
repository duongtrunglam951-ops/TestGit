#include <iostream>

using namespace std;
int demXuatHien(int mang[], int kichThuoc, int phanTu, int index) {
    if (index == kichThuoc) {
        return 0;
    }
    int dem = 0;
    if (mang[index] == phanTu) {
        dem = 1;
    }
    dem += demXuatHien(mang, kichThuoc, phanTu, index + 1);

    return dem;
}

int main() {
    int mang[] = {3, 4, 5, 7, 3, 9, 5, 3, 5, 9, 3, 4, 3, 5}; 
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int phanTu = 3; 

    int soLanXuatHien = demXuatHien(mang, kichThuoc, phanTu, 0);
    
    cout << "Phan tu " << phanTu << " xuat hien " << soLanXuatHien << " lan trong mang." << endl;

    system ("pause");
}
