#include <iostream>
#include <climits> 
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
};

Node* taoNut(int data) {
    Node* nutMoi = new Node();
    nutMoi->data = data;
    nutMoi->left = nutMoi->right = NULL;
    return nutMoi;
}

Node* chenNut(Node* root, int data) {
    if (root == NULL) {
        root = taoNut(data);
    } else if (data <= root->data) {
        root->left = chenNut(root->left, data);
    } else {
        root->right = chenNut(root->right, data);
    }
    return root;
}

bool laCayTKNP(Node* root, int minVal, int maxVal) {
    if (root == NULL) return true;
    
    if (root->data < minVal || root->data > maxVal) return false;

    return laCayTKNP(root->left, minVal, root->data - 1) && laCayTKNP(root->right, root->data + 1, maxVal);
}

bool laCayTKNP(Node* root) {
    return laCayTKNP(root, INT_MIN, INT_MAX);
}

int main() {
    Node* goc = NULL;
    goc = chenNut(goc, 5);
    goc = chenNut(goc, 3);
    goc = chenNut(goc, 7);
    goc = chenNut(goc, 1);
    goc = chenNut(goc, 4);
    goc = chenNut(goc, 6);
    goc = chenNut(goc, 8);

    if (laCayTKNP(goc)) {
        cout << "Cay nhi phan la cay tim kiem nhi phan.";
    } else {
        cout << "Cay nhi phan khong phai la cay tim kiem nhi phan.";
    }

    return 0;
}
