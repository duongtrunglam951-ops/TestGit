#include <iostream>
#include <queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int countPrimeNodes(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int count = 0;
    queue<TreeNode*> q;
    q.push(root);
    while (!q.empty()) {
        TreeNode* node = q.front();
        q.pop();
        if (isPrime(node->val)) {
            count++;
        }
        if (node->left != nullptr) {
            q.push(node->left);
        }
        if (node->right != nullptr) {
            q.push(node->right);
        }
    }
    return count;
}

TreeNode* search(TreeNode* root, int x) {
    if (root == nullptr || root->val == x) {
        return root;
    }
    if (root->val < x) {
        return search(root->right, x);
    }
    return search(root->left, x);
}

void printPathToNode(TreeNode* root, int x) {
    if (root == nullptr) {
        cout << "Khong ton tai nut co gia tri " << x << " tren cay." << endl;
        return;
    }
    cout << "Cac nut tren duong di tu goc den nut co gia tri " << x << ": ";
    while (root != nullptr) {
        cout << root->val << " ";
        if (root->val == x) {
            break;
        } else if (root->val < x) {
            root = root->right;
        } else {
            root = root->left;
        }
    }
    cout << endl;
}

int findLevel(TreeNode* root, int x) {
    if (root == nullptr) {
        return -1;
    }
    int level = 0;
    while (root != nullptr) {
        if (root->val == x) {
            return level;
        } else if (root->val < x) {
            root = root->right;
        } else {
            root = root->left;
        }
        level++;
    }
    return -1;
}

int findHeight(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int leftHeight = findHeight(root->left);
    int rightHeight = findHeight(root->right);
    return max(leftHeight, rightHeight) + 1;
}

int main() {
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(7);
    root->right->right = new TreeNode(20);

    cout << "So nut co gia tri nguyen to trong cay: " << countPrimeNodes(root) << endl;

    int x = 7;
    TreeNode* foundNode = search(root, x);
    if (foundNode != nullptr) {
        cout << "Nut co gia tri " << x << " ton tai trong cay." << endl;
    } else {
        cout << "Nut co gia tri " << x << " khong ton tai trong cay." << endl;
    }

    printPathToNode(root, x);

    cout << "Muc cua nut co gia tri " << x << ": " << findLevel(root, x) << endl;

    cout << "Chieu cao cua cay: " << findHeight(root) << endl;

    system ("pause");
}
