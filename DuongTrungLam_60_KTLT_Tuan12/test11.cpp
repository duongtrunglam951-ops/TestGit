#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;

// Khai báo cấu trúc dữ liệu cho một mặt hàng
struct MatHang {
    int maSach;
    string tenSach;
    int soLuongNhap;
    int soLuongXuat;
    float donGiaNhap;
    float donGiaXuat;
    int soLuongTon;
    float soTienTon;
    MatHang* next;
};

// Khai báo danh sách liên kết đơn
MatHang* danhSach = nullptr;

// Hàm nhập thông tin cho một mặt hàng
void nhapMatHang(MatHang& matHang) {
    cout << "Nhap ma sach: ";
    cin >> matHang.maSach;
    cout << "Nhap ten sach: ";
    cin.ignore();
    getline(cin, matHang.tenSach);
    cout << "Nhap so luong nhap: ";
    cin >> matHang.soLuongNhap;
    cout << "Nhap so luong xuat: ";
    cin >> matHang.soLuongXuat;
    cout << "Nhap don gia nhap: ";
    cin >> matHang.donGiaNhap;
    cout << "Nhap don gia xuat: ";
    cin >> matHang.donGiaXuat;
    matHang.soLuongTon = matHang.soLuongNhap - matHang.soLuongXuat;
    matHang.soTienTon = matHang.soLuongTon * matHang.donGiaNhap;
    matHang.next = nullptr;
}

// Hàm thêm một mặt hàng vào cuối danh sách liên kết đơn
void themMatHang(MatHang* matHangMoi) {
    if (danhSach == nullptr) {
        danhSach = matHangMoi;
    } else {
        MatHang* temp = danhSach;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = matHangMoi;
    }
}

// Hàm in danh sách mặt hàng ra màn hình
void inDanhSachMatHang() {
    if (danhSach == nullptr) {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    cout << "Danh sach mat hang:\n";
    MatHang* temp = danhSach;
    while (temp != nullptr) {
        cout << "Ma sach: " << temp->maSach << endl;
        cout << "Ten sach: " << temp->tenSach << endl;
        cout << "So luong nhap: " << temp->soLuongNhap << endl;
        cout << "So luong xuat: " << temp->soLuongXuat << endl;
        cout << "Don gia nhap: " << temp->donGiaNhap << endl;
        cout << "Don gia xuat: " << temp->donGiaXuat << endl;
        cout << "So luong ton: " << temp->soLuongTon << endl;
        cout << "So tien ton: " << temp->soTienTon << endl;
        cout << "--------------------------" << endl;
        temp = temp->next;
    }
}

// Hàm sắp xếp danh sách theo thứ tự tăng dần tên sách
void sapXepTheoTenSach() {
    if (danhSach == nullptr) {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang *i, *j;
    for (i = danhSach; i != nullptr; i = i->next) {
        for (j = i->next; j != nullptr; j = j->next) {
            if (i->tenSach > j->tenSach) {
                swap(i->maSach, j->maSach);
                swap(i->tenSach, j->tenSach);
                swap(i->soLuongNhap, j->soLuongNhap);
                swap(i->soLuongXuat, j->soLuongXuat);
                swap(i->donGiaNhap, j->donGiaNhap);
                swap(i->donGiaXuat, j->donGiaXuat);
                swap(i->soLuongTon, j->soLuongTon);
                swap(i->soTienTon, j->soTienTon);
            }
        }
    }
    cout << "Danh sach da duoc sap xep theo ten sach!" << endl;
}

// Hàm tìm kiếm và in thông tin một cuốn sách bất kỳ theo tên sách
void timKiemTheoTenSach(const string& tenSach) {
    if (danhSach == nullptr) {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang* temp = danhSach;
    bool found = false;
    while (temp != nullptr) {
        if (temp->tenSach == tenSach) {
            found = true;
            cout << "Thong tin sach can tim:\n";
            cout << "Ma sach: " << temp->maSach << endl;
            cout << "Ten sach: " << temp->tenSach << endl;
            cout << "So luong nhap: " << temp->soLuongNhap << endl;
            cout << "So luong xuat: " << temp->soLuongXuat << endl;
            cout << "Don gia nhap: " << temp->donGiaNhap << endl;
            cout << "Don gia xuat: " << temp->donGiaXuat << endl;
            cout << "So luong ton: " << temp->soLuongTon << endl;
            cout << "So tien ton: " << temp->soTienTon << endl;
            cout << "--------------------------" << endl;
        }
        temp = temp->next;
    }
    if (!found) {
        cout << "Khong tim thay sach co ten '" << tenSach << "'!" << endl;
    }
}

// Hàm thêm một cuốn sách vào danh sách ở bất kỳ vị trí nào
void themSach() {
    MatHang* matHangMoi = new MatHang;
    nhapMatHang(*matHangMoi);
    themMatHang(matHangMoi);
    cout << "Da them sach vao danh sach!" << endl;
}

// Hàm xóa một cuốn sách bất kỳ
void xoaSach(int maSach) {
    if (danhSach == nullptr) {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang* current = danhSach;
    MatHang* prev = nullptr;

    // Xóa nút đầu danh sách
    if (current != nullptr && current->maSach == maSach) {
        danhSach = current->next;
        delete current;
        cout << "Da xoa sach co ma sach " << maSach << endl;
        return;
    }

    // Xóa nút ở giữa hoặc cuối danh sách
    while (current != nullptr && current->maSach != maSach) {
        prev = current;
        current = current->next;
    }

    if (current == nullptr) {
        cout << "Khong tim thay sach co ma sach " << maSach << " de xoa!" << endl;
        return;
    }

    prev->next = current->next;
    delete current;
    cout << "Da xoa sach co ma sach " << maSach << endl;
}

// Hàm cập nhật thông tin của một cuốn sách theo mã sản phẩm
void capNhatThongTinSach(int maSach) {
    if (danhSach == nullptr) {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang* temp = danhSach;
    while (temp != nullptr) {
        if (temp->maSach == maSach) {
            cout << "Nhap so luong nhap: ";
            cin >> temp->soLuongNhap;
            cout << "Nhap so luong xuat: ";
            cin >> temp->soLuongXuat;
            cout << "Nhap don gia nhap: ";
            cin >> temp->donGiaNhap;
            cout << "Nhap don gia xuat: ";
            cin >> temp->donGiaXuat;
            temp->soLuongTon = temp->soLuongNhap - temp->soLuongXuat;
            temp->soTienTon = temp->soLuongTon * temp->donGiaNhap;
            cout << "Da cap nhat thong tin cho sach co ma sach " << maSach << endl;
            return;
        }
        temp = temp->next;
    }
    cout << "Khong tim thay sach co ma sach " << maSach << " de cap nhat!" << endl;
}

// Hàm lưu lại danh sách vào file
void luuDanhSachVaoFile(const char* tenFile) {
    ofstream outputFile(tenFile, ios::binary);
    if (!outputFile) {
        cerr << "Khong the mo file de ghi!";
        return;
    }
    MatHang* temp = danhSach;
    while (temp != nullptr) {
        outputFile.write(reinterpret_cast<const char*>(temp), sizeof(MatHang));
        if (!outputFile) {
            cerr << "Ghi vao file bi loi!";
            return;
        }
        temp = temp->next;
    }
    outputFile.close();
    cout << "Da luu du lieu thanh cong vao file '" << tenFile << "'!" << endl;
}

// Hàm giải phóng bộ nhớ của danh sách mặt hàng
void giaiPhongBoNho() {
    MatHang* temp = danhSach;
    while (temp != nullptr) {
        MatHang* toDelete = temp;
        temp = temp->next;
        delete toDelete;
    }
    danhSach = nullptr;
    cout << "Da giai phong bo nho cua danh sach mat hang!" << endl;
}

int main() {
    int choice;
    do {
        cout << "\n=========== MENU ===========\n";
        cout << "1. Nhap danh sach mat hang\n";
        cout << "2. In danh sach mat hang\n";
        cout << "3. Sap xep theo ten sach\n";
        cout << "4. Tim kiem sach theo ten\n";
        cout << "5. Them sach vao danh sach\n";
        cout << "6. Xoa sach khoi danh sach\n";
        cout << "7. Cap nhat thong tin sach\n";
        cout << "8. Luu danh sach vao file\n";
        cout << "9. Thoat\n";
        cout << "============================\n";
        cout << "Nhap lua chon cua ban: ";
        cin >> choice;
        switch (choice) {
            case 1:
                {
                    int n;
                    cout << "Nhap so luong mat hang: ";
                    cin >> n;
                    for (int i = 0; i < n; ++i) {
                        MatHang* matHangMoi = new MatHang;
                        nhapMatHang(*matHangMoi);
                        themMatHang(matHangMoi);
                    }
                    cout << "Da nhap danh sach mat hang!" << endl;
                }
                break;
            case 2:
                inDanhSachMatHang();
                break;
            case 3:
                sapXepTheoTenSach();
                break;
            case 4:
                {
                    string tenSach;
                    cout << "Nhap ten sach can tim: ";
                    cin.ignore();
                    getline(cin, tenSach);
                    timKiemTheoTenSach(tenSach);
                }
                break;
            case 5:
                themSach();
                break;
            case 6:
                {
                    int maSach;
                    cout << "Nhap ma sach can xoa: ";
                    cin >> maSach;
                    xoaSach(maSach);
                }
                break;
            case 7:
                {
                    int maSach;
                    cout << "Nhap ma sach can cap nhat: ";
                    cin >> maSach;
                    capNhatThongTinSach(maSach);
                }
                break;
            case 8:
                luuDanhSachVaoFile("d:\\data\\output.txt");
                break;
            case 9:
                giaiPhongBoNho();
                cout << "Ket thuc chuong trinh!" << endl;
                break;
            default:
                cout << "Lua chon khong hop le! Vui long thu lai." << endl;
        }
    } while (choice != 9);

    system ("pause");
}
