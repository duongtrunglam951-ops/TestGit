#include <iostream>
#include <stack>
#include <queue>

using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* taoNut(int giaTri) {
    Node* nutMoi = new Node;
    nutMoi->data = giaTri;
    nutMoi->left = nullptr;
    nutMoi->right = nullptr;
    return nutMoi;
}

Node* themVaoCay(Node* goc, int giaTri) {
    if (!goc) {
        return taoNut(giaTri);
    }
    if (giaTri < goc->data) {
        goc->left = themVaoCay(goc->left, giaTri);
    }
    else if (giaTri > goc->data) {
        goc->right = themVaoCay(goc->right, giaTri);
    }
    return goc;
}

void duyetNLR(Node* goc) {
    if (!goc) return;
    stack<Node*> stk;
    Node* hienTai = goc;
    while (hienTai || !stk.empty()) {
        while (hienTai) {
            stk.push(hienTai);
            hienTai = hienTai->right;
        }
        hienTai = stk.top();
        stk.pop();
        cout << hienTai->data << " ";
        hienTai = hienTai->left;
    }
}

int demNutLa(Node* goc) {
    if (!goc) return 0;
    if (!goc->left && !goc->right) return 1;
    return demNutLa(goc->left) + demNutLa(goc->right);
}

bool laSoNguyenTo(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

Node* xoaSoNguyenTo(Node* goc) {
    if (!goc) return nullptr;
    goc->left = xoaSoNguyenTo(goc->left);
    goc->right = xoaSoNguyenTo(goc->right);
    if (laSoNguyenTo(goc->data)) {
        delete goc;
        return nullptr;
    }
    return goc;
}

int main() {
    Node* goc = nullptr;

    // Thêm các giá trị vào cây nhị phân tìm kiếm
    goc = themVaoCay(goc, 10);
    goc = themVaoCay(goc, 6);
    goc = themVaoCay(goc, 2);
    goc = themVaoCay(goc, 8);
    goc = themVaoCay(goc, 15);
    goc = themVaoCay(goc, 12);
    goc = themVaoCay(goc, 18);
    goc = themVaoCay(goc, 14);
    goc = themVaoCay(goc, 17);
    goc = themVaoCay(goc, 19);
    goc = themVaoCay(goc, 23);

    cout << "Duyệt cây nhị phân tìm kiếm theo thứ tự giảm dần: ";
    duyetNLR(goc);
    cout << endl;

    cout << "Số nút lá trên cây nhị phân tìm kiếm: " << demNutLa(goc) << endl;

    cout << "Cây sau khi xóa tất cả các nút có giá trị là số nguyên tố: ";
    goc = xoaSoNguyenTo(goc);
    duyetNLR(goc);
    cout << endl;

    system ("pause");
}
