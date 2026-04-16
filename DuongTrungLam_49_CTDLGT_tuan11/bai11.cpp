#include <iostream>
#include <queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* chennode(TreeNode* root, int val) {
    if (root == nullptr) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = chennode(root->left, val);
    } else if (val > root->val) {
        root->right = chennode(root->right, val);
    }
    return root;
}

TreeNode* taocay(vector<int>& nums) {
    TreeNode* root = nullptr;
    for (int num : nums) {
        root = chennode(root, num);
    }
    return root;
}

void dau(TreeNode* root) {
    if (root != nullptr) {
        cout << root->val << " ";
        dau(root->left);
        dau(root->right);
    }
}

void giua(TreeNode* root) {
    if (root != nullptr) {
        giua(root->left);
        cout << root->val << " ";
        giua(root->right);
    }
}

void sau(TreeNode* root) {
    if (root != nullptr) {
        sau(root->left);
        sau(root->right);
        cout << root->val << " ";
    }
}

int tong(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    return root->val + tong(root->left) + tong(root->right);
}

int timgtlonnhat(TreeNode* root) {
    if (root == nullptr) {
        return INT_MIN;
    }
    TreeNode* current = root;
    while (current->right != nullptr) {
        current = current->right;
    }
    return current->val;
}

int demnut(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    return 1 + demnut(root->left) + demnut(root->right);
}

int demla(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    if (root->left == nullptr && root->right == nullptr) {
        return 1;
    }
    return demla(root->left) + demla(root->right);
}

int check(TreeNode* root) {
    if (root == nullptr || (root->left == nullptr && root->right == nullptr)) {
        return 0;
    }
    if (root->left == nullptr || root->right == nullptr) {
        return 1 + check(root->left) + check(root->right);
    }
    return check(root->left) + check(root->right);
}

int check2(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    if (root->left != nullptr && root->right != nullptr) {
        return 1 + check2(root->left) + check2(root->right);
    }
    return check2(root->left) + check2(root->right);
}

int main() {
    vector<int> nums = {5, 3, 7, 2, 4, 6, 8};
    TreeNode* root = taocay(nums);

    cout << "Pre-order traversal: ";
    dau(root);
    cout << endl;

    cout << "In-order traversal: ";
    giua(root);
    cout << endl;

    cout << "Post-order traversal: ";
    sau(root);
    cout << endl;

    cout << "Tong gia tri cua cac nut trong cay: " << tong(root) << endl;

    cout << "Gia tri lon nhat cua cay: " << timgtlonnhat(root) << endl;

    cout << "So nut cua cay: " << demnut(root) << endl;

    cout << "So nut la cua cay: " << demla(root) << endl;

    cout << "So nut co dung mot cay con: " << check(root) << endl;

    cout << "So nut co hai cay con: " << check2(root) << endl;

    system("pause");
}
