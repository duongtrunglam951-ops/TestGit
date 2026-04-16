#include <iostream>
#include <fstream>
#include <string>
#include <iomanip>

using namespace std;


struct MatHang
{
    int maSach;
    std::string tenSach; // Use std::string instead of string
    int soLuongNhap;
    int soLuongXuat;
    float donGiaNhap;
    float donGiaXuat;
    int soLuongTon;
    float soTienTon;
    MatHang *next;

};


MatHang *danhSach = nullptr;

void nhapMatHang(MatHang &matHang)
{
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

void themMatHang(MatHang *matHangMoi)
{
    if (danhSach == nullptr)
    {
        danhSach = matHangMoi;
    }
    else
    {
        MatHang *temp = danhSach;
        while (temp->next != nullptr)
        {
            temp = temp->next;
        }
        temp->next = matHangMoi;
    }
}

void inDanhSachMatHang()
{
    ifstream file("input.txt", ios::binary);
    if (!file)
    {
        cout << "Không thể mở file" << endl;
        return;
    }
    MatHang *temp = new MatHang; // Allocate memory for temp
    while (file.read(reinterpret_cast<char *>(temp), sizeof(MatHang)))
    {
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

    file.close();
}


void sapXepTheoTenSach()
{
    if (danhSach == nullptr)
    {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang *i, *j;
    for (i = danhSach; i != nullptr; i = i->next)
    {
        for (j = i->next; j != nullptr; j = j->next)
        {
            if (i->tenSach > j->tenSach)
            {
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

void timKiemTheoTenSach(const string &tenSach)
{
    if (danhSach == nullptr)
    {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang *temp = danhSach;
    bool found = false;
    while (temp != nullptr)
    {
        if (temp->tenSach == tenSach)
        {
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
    if (found == false)
    {
        cout << "Khong tim thay sach co ten '" << tenSach << "'!" << endl;
    }
}

void themSach()
{
    MatHang *matHangMoi = new MatHang;
    nhapMatHang(*matHangMoi);
    themMatHang(matHangMoi);
    cout << "Da them sach vao danh sach!" << endl;
}

void xoaSach(int maSach)
{
    if (danhSach == nullptr)
    {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang *current = danhSach;
    MatHang *prev = nullptr;

    if (current != nullptr && current->maSach == maSach)
    {
        danhSach = current->next;
        delete current;
        cout << "Da xoa sach co ma sach " << maSach << endl;
        return;
    }

    while (current != nullptr && current->maSach != maSach)
    {
        prev = current;
        current = current->next;
    }

    if (current == nullptr)
    {
        cout << "Khong tim thay sach co ma sach " << maSach << " de xoa!" << endl;
        return;
    }

    prev->next = current->next;
    delete current;
    cout << "Da xoa sach co ma sach " << maSach << endl;
}

void capNhatThongTinSach(int maSach)
{
    if (danhSach == nullptr)
    {
        cout << "Danh sach mat hang rong!" << endl;
        return;
    }
    MatHang *temp = danhSach;
    while (temp != nullptr)
    {
        if (temp->maSach == maSach)
        {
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

void luuDanhSachVaoFile(const char *tenFile)
{
    ofstream outputFile(tenFile, ios::binary);
    if (!outputFile)
    {
        cerr << "Khong the mo file de ghi!";
        return;
    }
    MatHang *temp = danhSach;
    while (temp != nullptr)
    {
        outputFile.write(reinterpret_cast<const char *>(temp), sizeof(MatHang));
        temp = temp->next;
    }
    outputFile.close();
    cout << "Da luu du lieu thanh cong vao file '" << tenFile << "'!" << endl;
}

void giaiPhongBoNho()
{
    MatHang *temp = danhSach;
    while (temp != nullptr)
    {
        MatHang *toDelete = temp;
        temp = temp->next;
        delete toDelete;
    }
    danhSach = nullptr;
    cout << "Da giai phong bo nho cua danh sach mat hang!" << endl;
}

int main()
{
    int choice;
    do
    {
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
        switch (choice)
        {
        case 1:
        {
            int n;
            cout << "Nhap so luong mat hang: ";
            cin >> n;
            for (int i = 0; i < n; ++i)
            {
                MatHang *matHangMoi = new MatHang;
                nhapMatHang(*matHangMoi);
                themMatHang(matHangMoi);
            }
            luuDanhSachVaoFile("input.txt");
            cout << "Da nhap danh sach mat hang!" << endl;
        }
        break;
        case 2:
            inDanhSachMatHang();
            break;
        case 3:
            sapXepTheoTenSach();
            luuDanhSachVaoFile("input.txt");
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
            luuDanhSachVaoFile("input.txt");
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
            luuDanhSachVaoFile("input.txt");
        }
        break;
        case 8:
            luuDanhSachVaoFile("output.txt");
            break;
        case 9:
            giaiPhongBoNho();
            cout << "Ket thuc chuong trinh!" << endl;
            break;
        default:
            cout << "Lua chon khong hop le! Vui long thu lai." << endl;
        }
    } while (choice != 9);

    system("pause");
}