#include <iostream>
#include <vector>
#include <algorithm>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node* back;
    Node(int val) : data(val), next(nullptr), back(nullptr) {}
};

class DanhSachLienKetKep {
private:
    Node* dau;
    Node* cuoi;

public:
    DanhSachLienKetKep() : dau(nullptr), cuoi(nullptr) {}

    void chen(int data) {
        Node* nutMoi = new Node(data);
        if (dau == nullptr) {
            dau = cuoi = nutMoi;
        } else {
            cuoi->next = nutMoi;
            nutMoi->back = cuoi;
            cuoi = nutMoi;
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
        while (hienTai != nullptr) {
            if (hienTai->data == y) {
                if (hienTai == dau) {
                    dau = dau->next;
                    if (dau != nullptr) {
                        dau->back = nullptr;
                    }
                } else if (hienTai == cuoi) {
                    cuoi = cuoi->back;
                    cuoi->next = nullptr;
                } else {
                    hienTai->back->next = hienTai->next;
                    hienTai->next->back = hienTai->back;
                }
                delete hienTai;
                break; // Chỉ xóa 1 phần tử có giá trị là y
            }
            hienTai = hienTai->next;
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
        hienTai = dau;
        for (int phanTu : cacPhanTu) {
            hienTai->data = phanTu;
            hienTai = hienTai->next;
        }
    }

    void chenSapXep(int m) {
        Node* nutMoi = new Node(m);
        if (dau == nullptr || dau->data >= m) {
            nutMoi->next = dau;
            if (dau != nullptr) {
                dau->back = nutMoi;
            }
            dau = nutMoi;
        } else {
            Node* hienTai = dau;
            while (hienTai->next != nullptr && hienTai->next->data < m) {
                hienTai = hienTai->next;
            }
            nutMoi->next = hienTai->next;
            if (hienTai->next != nullptr) {
                hienTai->next->back = nutMoi;
            }
            hienTai->next = nutMoi;
            nutMoi->back = hienTai;
        }
    }

    void daoNguoc() {
        Node* hienTai = dau;
        Node* temp = nullptr;
        while (hienTai != nullptr) {
            temp = hienTai->back;
            hienTai->back = hienTai->next;
            hienTai->next = temp;
            hienTai = hienTai->back;
        }
        if (temp != nullptr) {
            dau = temp->back;
        }
    }

    void hienThi() {
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            cout << hienTai->data << " ";
            hienTai = hienTai->next;
        }
        cout << endl;
    }

    ~DanhSachLienKetKep() {
        Node* hienTai = dau;
        while (hienTai != nullptr) {
            Node* nutTiepTheo = hienTai->next;
            delete hienTai;
            hienTai = nutTiepTheo;
        }
    }
};

int main() {
    DanhSachLienKetKep danhSach;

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
