#include <iostream>
#include <string>

using namespace std;

struct NgayThangNam {
    int ngay;
    int thang;
    int nam;
};

struct SinhVien {
    string ten;
    NgayThangNam ngay_sinh;
};

struct Node {
    SinhVien sinh_vien;
    Node* tiep;
};

Node* taoNode(const SinhVien& sv) {
    Node* newNode = new Node;
    newNode->sinh_vien = sv;
    newNode->tiep = nullptr;
    return newNode;
}

void themVaoDanhSach(Node*& dau, const SinhVien& sv) {
    if (!dau) {
        dau = taoNode(sv);
    }
    else {
        Node* hien_tai = dau;
        while (hien_tai->tiep) {
            hien_tai = hien_tai->tiep;
        }
        hien_tai->tiep = taoNode(sv);
    }
}

void inDanhSach(const Node* dau) {
    const Node* hien_tai = dau;
    while (hien_tai) {
        cout << "Tên: " << hien_tai->sinh_vien.ten << endl;
        cout << "Ngày Sinh: " << hien_tai->sinh_vien.ngay_sinh.ngay << "/" << hien_tai->sinh_vien.ngay_sinh.thang << "/" << hien_tai->sinh_vien.ngay_sinh.nam << endl << endl;
        hien_tai = hien_tai->tiep;
    }
}

void sapXepDanhSach(Node*& dau) {
    if (!dau || !dau->tiep) return; // Danh sách trống hoặc chỉ có một phần tử
    bool doi_cho;
    Node* ptr1;
    Node* lastPtr = nullptr;
    do {
        doi_cho = false;
        ptr1 = dau;
        while (ptr1->tiep != lastPtr) {
            if (ptr1->sinh_vien.ten > ptr1->tiep->sinh_vien.ten) {
                swap(ptr1->sinh_vien, ptr1->tiep->sinh_vien);
                doi_cho = true;
            }
            ptr1 = ptr1->tiep;
        }
        lastPtr = ptr1;
    } while (doi_cho);
}

void xoaDanhSach(Node*& dau) {
    while (dau) {
        Node* temp = dau;
        dau = dau->tiep;
        delete temp;
    }
}

int main() {
    Node* danh_sach_sinh_vien = nullptr;

    cout << "Nhap thong tin sinh vien (ten, ngay sinh) hoac go 'quit' de ket thuc:" << endl;
    string ten;
    while (true) {
        cout << "Ten: ";
        getline(cin, ten);
        if (ten == "quit") break;

        SinhVien sv;
        sv.ten = ten;
        cout << "Ngay Sinh (ngay thang nam): ";
        cin >> sv.ngay_sinh.ngay >> sv.ngay_sinh.thang >> sv.ngay_sinh.nam;
        cin.ignore(); // xóa kí tự xuống dòng khỏi bộ đệm đầu vào
        themVaoDanhSach(danh_sach_sinh_vien, sv);
    }

    cout << "\nDanh Sach Sinh Vien:" << endl;
    inDanhSach(danh_sach_sinh_vien);

    sapXepDanhSach(danh_sach_sinh_vien);

    cout << "\nDanh Sach Sinh Vien Da Sap Xep:" << endl;
    inDanhSach(danh_sach_sinh_vien);

    xoaDanhSach(danh_sach_sinh_vien);

    system ("pause");
}
