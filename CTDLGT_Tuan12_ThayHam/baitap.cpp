#include <iostream>
using namespace std;

struct DaThuc {
    int a;
    int b;
    int c;
};

struct Node {
    DaThuc data;
    Node* left;
    Node* right;
};

Node* createNode(DaThuc data) {
    Node* newNode = new Node;
    newNode->data = data;
    newNode->left = newNode->right = nullptr;
    return newNode;
}

Node* themDaThuc(Node* root, DaThuc data) {
    if (root == nullptr) {
        return createNode(data);
    }
    if (data.a < root->data.a) {
        root->left = themDaThuc(root->left, data);
    } else if (data.a > root->data.a) {
        root->right = themDaThuc(root->right, data);
    } else if (data.b < root->data.b) {
        root->left = themDaThuc(root->left, data);
    } else if (data.b > root->data.b) {
        root->right = themDaThuc(root->right, data);
    } else if (data.c < root->data.c) {
        root->left = themDaThuc(root->left, data);
    } else if (data.c > root->data.c) {
        root->right = themDaThuc(root->right, data);
    }
    return root;
}

int soNodeCoNghiem(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    int count = 0;
    if ((root->data.b * root->data.b - 4 * root->data.a * root->data.c) >= 0) {
        count++;
    }
    count += soNodeCoNghiem(root->left);
    count += soNodeCoNghiem(root->right);
    return count;
}

int soNodeVoNghiem(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    int count = 0;
    if ((root->data.b * root->data.b - 4 * root->data.a * root->data.c) < 0) {
        count++;
    }
    count += soNodeVoNghiem(root->left);
    count += soNodeVoNghiem(root->right);
    return count;
}

int demNodeCoA5(Node* root) {
    if (root == nullptr) {
        return 0;
    }
    int count = 0;
    if (root->data.a == 5) {
        count++;
    }
    count += demNodeCoA5(root->left);
    count += demNodeCoA5(root->right);
    return count;
}

Node* timVaXoaNodeMax(Node* root) {
    if (root == nullptr) {
        return nullptr;
    }
    Node* temp;
    Node* maxNode = root;
    double maxValue = root->data.b * root->data.b - 4 * root->data.a * root->data.c;
    if (root->left != nullptr) {
        temp = timVaXoaNodeMax(root->left);
        if (temp != nullptr) {
            double value = temp->data.b * temp->data.b - 4 * temp->data.a * temp->data.c;
            if (value > maxValue) {
                maxValue = value;
                maxNode = temp;
            }
        }
    }
    if (root->right != nullptr) {
        temp = timVaXoaNodeMax(root->right);
        if (temp != nullptr) {
            double value = temp->data.b * temp->data.b - 4 * temp->data.a * temp->data.c;
            if (value > maxValue) {
                maxValue = value;
                maxNode = temp;
            }
        }
    }
    if (maxNode == root) {
        delete root;
        return nullptr;
    } else {
        return root;
    }
}

void giaiPhongCay(Node* root) {
    if (root == nullptr) {
        return;
    }
    giaiPhongCay(root->left);
    giaiPhongCay(root->right);
    delete root;
}

int main() {
    Node* root = nullptr;

    root = themDaThuc(root, {1, 2, 1});
    root = themDaThuc(root, {2, 3, 2});
    root = themDaThuc(root, {3, 4, 3});
    root = themDaThuc(root, {5, 1, 2});

    cout << "So node co nghiem: " << soNodeCoNghiem(root) << endl;
    cout << "So node vo nghiem: " << soNodeVoNghiem(root) << endl;

    cout << "So node co a = 5: " << demNodeCoA5(root) << endl;

    root = timVaXoaNodeMax(root);

    giaiPhongCay(root);

    system ("pause");
}
