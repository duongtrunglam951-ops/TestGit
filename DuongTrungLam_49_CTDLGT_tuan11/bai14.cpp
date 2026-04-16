#include <iostream>
#include <queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

TreeNode* insertNode(TreeNode* root, int val) {
    if (root == nullptr) {
        return new TreeNode(val);
    }
    if (val < root->val) {
        root->left = insertNode(root->left, val);
    } else if (val > root->val) {
        root->right = insertNode(root->right, val);
    }
    return root;
}

TreeNode* createBST(vector<int>& nums) {
    TreeNode* root = nullptr;
    for (int num : nums) {
        root = insertNode(root, num);
    }
    return root;
}

void nodeLeftRight(TreeNode* root) {
    if (root != nullptr) {
        cout << root->val << " ";
        nodeLeftRight(root->left);
        nodeLeftRight(root->right);
    }
}

void leftNodeRight(TreeNode* root) {
    if (root != nullptr) {
        leftNodeRight(root->left);
        cout << root->val << " ";
        leftNodeRight(root->right);
    }
}

void leftRightNode(TreeNode* root) {
    if (root != nullptr) {
        leftRightNode(root->left);
        leftRightNode(root->right);
        cout << root->val << " ";
    }
}

int getHeight(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int leftHeight = getHeight(root->left);
    int rightHeight = getHeight(root->right);
    return max(leftHeight, rightHeight) + 1;
}

int main() {
    vector<int> nums = {14, 11, 9, 18, 16, 20, 30, 10, 17, 1, 15};
    TreeNode* root = createBST(nums);

    cout << "Duyet theo node-left-right: ";
    nodeLeftRight(root);
    cout << endl;

    cout << "Duyet theo left-node-right: ";
    leftNodeRight(root);
    cout << endl;

    cout << "Duyet theo left-right-node: ";
    leftRightNode(root);
    cout << endl;

    cout << "Chieu cao cua cay: " << getHeight(root) << endl;

    system ("pause");
}
