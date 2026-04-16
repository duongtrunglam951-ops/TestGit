#include <iostream>
using namespace std;

struct TreeNode {
    int data;
    TreeNode* left;
    TreeNode* right;
};

TreeNode* taonut(int value) {
    TreeNode* newNode = new TreeNode;
    newNode->data = value;
    newNode->left = newNode->right = nullptr;
    return newNode;
}

TreeNode* themnut(TreeNode* root, int value) {
    if (root == nullptr) {
        return taonut(value);
    }

    if (value < root->data) {
        root->left = themnut(root->left, value);
    } else if (value > root->data) {
        root->right = themnut(root->right, value);
    }

    return root;
}

void postOrderTraversal(TreeNode* root) {
    if (root == nullptr) return;
    postOrderTraversal(root->left);
    postOrderTraversal(root->right);
    cout << root->data << " ";
}

void inOrderTraversal(TreeNode* root) {
    if (root == nullptr) return;
    inOrderTraversal(root->left);
    cout << root->data << " ";
    inOrderTraversal(root->right);
}

void nutla(TreeNode* root) {
    if (root == nullptr) return;
    if (root->left == nullptr && root->right == nullptr) {
        cout << root->data << " ";
        return;
    }
    nutla(root->left);
    nutla(root->right);
}

void nutnhanh(TreeNode* root) {
    if (root == nullptr || (root->left == nullptr && root->right == nullptr)) return;
    cout << root->data << " ";
    nutnhanh(root->left);
    nutnhanh(root->right);
}

TreeNode* timtrainhat(TreeNode* node) {
    TreeNode* current = node;
    while (current && current->left != nullptr)
        current = current->left;
    return current;
}

TreeNode* xoanode(TreeNode* root, int value) {
    if (root == nullptr) return root;
    if (value < root->data) {
        root->left = xoanode(root->left, value);
    } else if (value > root->data) {
        root->right = xoanode(root->right, value);
    } else {
        if (root->left == nullptr) {
            TreeNode* temp = root->right;
            delete root;
            return temp;
        } else if (root->right == nullptr) {
            TreeNode* temp = root->left;
            delete root;
            return temp;
        }
        TreeNode* temp = timtrainhat(root->right);
        root->data = temp->data;
        root->right = xoanode(root->right, temp->data);
    }
    return root;
}

int main() {
    TreeNode* root = nullptr;
    int arr[] = {40, 5, 35, 45, 15, 56, 48, 13, 16, 49, 47};
    int n = sizeof(arr) / sizeof(arr[0]);
    for (int i = 0; i < n; i++) {
        root = themnut(root, arr[i]);
    }

    cout << "1/Duyet cay T theo thu tu left - right - node: ";
    postOrderTraversal(root);
    cout << endl;
    cout << "Duyen cay T theo thu tu left - node - right : ";
    inOrderTraversal(root);
    cout << endl;
    cout << "2/Liet ke cac nut la cua cay: ";
    nutla(root);
    cout << endl;

    cout << "  Liet ke cac nut nhanh cua cay: ";
    nutnhanh(root);
    cout << endl;

    cout << "3/ Xoa nut 13 khoi cay T sao cho T van la cay nhi phan tim kiem." << endl;
    root = xoanode(root, 13);
    cout << "Cay T sau khi xoa nut 13 la : ";
    inOrderTraversal(root);
    cout << endl;

    system ("pause");
}
