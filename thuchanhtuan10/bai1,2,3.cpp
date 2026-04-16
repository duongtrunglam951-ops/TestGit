#include <iostream>
using namespace std;
struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int val) : data(val), left(nullptr), right(nullptr) {}
};


Node* chen(Node* goc, int val) {
    if (goc == nullptr)
        return new Node(val);

    if (val < goc->data)
        goc->left = chen(goc->left, val);
    else if (val > goc->data)
        goc->right = chen(goc->right, val);

    return goc;
}

void duyet(Node* goc) {
    if (goc != nullptr) {
        duyet(goc->left);
        cout << goc->data << " ";
        duyet(goc->right);
    }
}

Node* timso(Node* nut) {
    Node* hienTai = nut;
    while (hienTai && hienTai->left != nullptr)
        hienTai = hienTai->left;
    return hienTai;
}

Node* xoa(Node* goc, int khoa) {
    if (goc == nullptr)
        return goc;

    if (khoa < goc->data)
        goc->left = xoa(goc->left, khoa);
    else if (khoa > goc->data)
        goc->right = xoa(goc->right, khoa);
    else {
        if (goc->left == nullptr) {
            Node* tam = goc->right;
            delete goc;
            return tam;
        } else if (goc->right == nullptr) {
            Node* tam = goc->left;
            delete goc;
            return tam;
        }

        Node* minPhai = timso(goc->right);
        goc->data = minPhai->data;
        goc->right = xoa(goc->right, minPhai->data);
    }
    return goc;
}

Node* taocaynhiphan() {
    Node* goc = nullptr;
    int arr[] = {8, 3, 20, 2, 5, 11, 30, 4, 9, 18};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; ++i)
        goc = chen(goc, arr[i]);
    return goc;
}

int main() {
    Node* goc = taocaynhiphan();
    cout << "Cay nhi phan tim kiem ban dau la : ";
    duyet(goc);
    cout << endl;

    goc = xoa(goc, 5);
    goc = xoa(goc, 20);
    cout << "Cay sau khi xoa nut 5 va nut 20 : ";

    duyet(goc);
    cout << endl;

    goc = chen(goc, 14);
    cout << "Cay sau khi them nut 14 : ";
    duyet(goc);
    cout << endl;

    system ("Pause");
}
