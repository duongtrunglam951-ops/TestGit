#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

class Node {
public:
    int data;
    Node* next;

    Node(int data) {
        this->data = data;
        this->next = nullptr;
    }
};

class DanhSachLienKet {
private:
    Node* dau;

public:
    DanhSachLienKet() {
        dau = nullptr;
    }

    void chen(int data) {
        Node* nutMoi = new Node(data);
        if (dau == nullptr) {
            dau = nutMoi;
        } else {
            Node* hienTai = dau;
            while (hienTai->next != nullptr) {
                hienTai = hienTai->next;
            }
            hienTai->next = nutMoi;
        }
    }

    int demSoLanXuatHien(int x) {
        int dem = 0;
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            if (hienTai->data == x) {
                dem++;
            }
            hienTai = hienTai->next;
        }
        return dem;
    }

    void xoaGiaTri(int y) {
        Node* hienTai = dau;
        Node* truoc = nullptr;
        while (hienTai != nullptr) {
            if (hienTai->data == y) {
                if (truoc != nullptr) {
                    truoc->next = hienTai->next;
                    delete hienTai;
                    hienTai = truoc->next;
                } else {
                    Node* temp = dau;
                    dau = dau->next;
                    delete temp;
                    hienTai = dau;
                }
            } else {
                truoc = hienTai;
                hienTai = hienTai->next;
            }
        }
    }

    void sapXep() {
        vector<int> cacPhanTu;
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            cacPhanTu.push_back(hienTai->data);
            hienTai = hienTai->next;
        }
        std::sort(cacPhanTu.begin(), cacPhanTu.end());
        dau = nullptr;
        for (int phanTu : cacPhanTu) {
            chen(phanTu);
        }
    }

    void chenSapXep(int m) {
        Node* nutMoi = new Node(m);
        if (dau == nullptr || dau->data >= m) {
            nutMoi->next = dau;
            dau = nutMoi;
        } else {
            Node* hienTai = dau;
            while (hienTai->next != nullptr && hienTai->next->data < m) {
                hienTai = hienTai->next;
            }
            nutMoi->next = hienTai->next;
            hienTai->next = nutMoi;
        }
    }

    void daoNguoc() {
        Node* truoc = nullptr;
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            Node* tiepTheo = hienTai->next;
            hienTai->next = truoc;
            truoc = hienTai;
            hienTai = tiepTheo;
        }
        dau = truoc;
    }

    void hienThi() {
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            cout << hienTai->data << " ";
            hienTai = hienTai->next;
        }
        cout << endl;
    }

    ~DanhSachLienKet() {
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            Node* tiepTheo = hienTai->next;
            delete hienTai;
            hienTai = tiepTheo;
        }
    }
};

int main() {
    DanhSachLienKet danhSach;

    int n;
    cout << "Nhap so luong phan tu: ";
    cin >> n;

    cout << "Nhap cac phan tu:" << endl;
    for (int i = 0; i < n; ++i) {
        int phanTu;
        cin >> phanTu;
        danhSach.chen(phanTu);
    }

    cout << "Danh sach ban dau: ";
    danhSach.hienThi();

    int x;
    cout << "Nhap gia tri can dem so lan xuat hien: ";
    cin >> x;
    cout << "So lan xuat hien cua " << x << ": " << danhSach.demSoLanXuatHien(x) << endl;

    int y;
    cout << "Nhap gia tri can xoa: ";
    cin >> y;
    danhSach.xoaGiaTri(y);
    cout << "Danh sach sau khi xoa " << y << ": ";
    danhSach.hienThi();

    danhSach.sapXep();
    cout << "Danh sach sau khi sap xep: ";
    danhSach.hienThi();

    int m;
    cout << "Nhap so luong phan tu can chen theo thu tu: ";
    cin >> m;
    cout << "Nhap cac phan tu can chen:" << endl;
    for (int i = 0; i < m; ++i) {
        int phanTu;
        cin >> phanTu;
        danhSach.chenSapXep(phanTu);
    }
    cout << "Danh sach sau khi chen theo thu tu: ";
    danhSach.hienThi();

    danhSach.daoNguoc();
    cout << "Danh sach sau khi dao nguoc: ";
    danhSach.hienThi();

    system ("pause");
}
