#include <iostream>

using namespace std;

struct DanhSachNode {
    int giaTri;
    DanhSachNode* tiepTheo;
    DanhSachNode(int x) : giaTri(x), tiepTheo(nullptr) {}
};

void inDanhSach(DanhSachNode* dau) {
    while (dau) {
        cout << dau->giaTri << " ";
        dau = dau->tiepTheo;
    }
    cout << endl;
}

void sapXepChon(DanhSachNode*& dau) {
    if (dau == nullptr || dau->tiepTheo == nullptr)
        return;

    DanhSachNode* hienTai = dau;
    while (hienTai) {
        DanhSachNode* nodeNhoNhat = hienTai;
        DanhSachNode* tam = hienTai->tiepTheo;

        while (tam) {
            if (tam->giaTri < nodeNhoNhat->giaTri)
                nodeNhoNhat = tam;
            tam = tam->tiepTheo;
        }

        int giaTriTam = hienTai->giaTri;
        hienTai->giaTri = nodeNhoNhat->giaTri;
        nodeNhoNhat->giaTri = giaTriTam;

        hienTai = hienTai->tiepTheo;
    }
}

DanhSachNode* hopNhat(DanhSachNode* ds1, DanhSachNode* ds2) {
    if (ds1 == nullptr)
        return ds2;
    if (ds2 == nullptr)
        return ds1;

    DanhSachNode* ketQua = nullptr;
    if (ds1->giaTri <= ds2->giaTri) {
        ketQua = ds1;
        ketQua->tiepTheo = hopNhat(ds1->tiepTheo, ds2);
    } else {
        ketQua = ds2;
        ketQua->tiepTheo = hopNhat(ds1, ds2->tiepTheo);
    }
    return ketQua;
}

DanhSachNode* timNodeGiua(DanhSachNode* dau) {
    if (dau == nullptr)
        return nullptr;

    DanhSachNode* nhanh = dau;
    DanhSachNode* cham = dau;
    DanhSachNode* truocCham = nullptr;

    while (nhanh != nullptr && nhanh->tiepTheo != nullptr) {
        nhanh = nhanh->tiepTheo->tiepTheo;
        truocCham = cham;
        cham = cham->tiepTheo;
    }

    if (truocCham != nullptr)
        truocCham->tiepTheo = nullptr;

    return cham;
}

DanhSachNode* sapXepTron(DanhSachNode* dau) {
    if (dau == nullptr || dau->tiepTheo == nullptr)
        return dau;

    DanhSachNode* giua = timNodeGiua(dau);

    DanhSachNode* nuaDau = sapXepTron(dau);
    DanhSachNode* nuaSau = sapXepTron(giua);

    return hopNhat(nuaDau, nuaSau);
}

int main() {
    DanhSachNode* dau = new DanhSachNode(43);
    dau->tiepTheo = new DanhSachNode(21);
    dau->tiepTheo->tiepTheo = new DanhSachNode(56);
    dau->tiepTheo->tiepTheo->tiepTheo = new DanhSachNode(72);
    dau->tiepTheo->tiepTheo->tiepTheo->tiepTheo = new DanhSachNode(89);

    cout << "Danh sach truoc khi sap xep:" << endl;
    inDanhSach(dau);

    sapXepChon(dau);
    cout << "Danh sach sau khi sap xep bang selection sort:" << endl;
    inDanhSach(dau);

    delete dau->tiepTheo->tiepTheo->tiepTheo->tiepTheo;
    delete dau->tiepTheo->tiepTheo->tiepTheo;
    delete dau->tiepTheo->tiepTheo;
    delete dau->tiepTheo;
    delete dau;

    dau = new DanhSachNode(43);
    dau->tiepTheo = new DanhSachNode(21);
    dau->tiepTheo->tiepTheo = new DanhSachNode(56);
    dau->tiepTheo->tiepTheo->tiepTheo = new DanhSachNode(72);
    dau->tiepTheo->tiepTheo->tiepTheo->tiepTheo = new DanhSachNode(89);

    dau = sapXepTron(dau);
    cout << "Danh sach sau khi sap xep bang merge sort:" << endl;
    inDanhSach(dau);

    while (dau) {
        DanhSachNode* tam = dau;
        dau = dau->tiepTheo;
        delete tam;
    }

    system ("pause");
}
