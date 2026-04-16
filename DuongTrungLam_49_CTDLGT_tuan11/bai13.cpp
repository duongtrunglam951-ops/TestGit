#include <iostream>
#include <stack>
#include <queue>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

bool isEmpty(TreeNode* root) {
    return root == nullptr;
}

bool isLeaf(TreeNode* node) {
    return (node != nullptr) && (node->left == nullptr) && (node->right == nullptr);
}

bool isParent(TreeNode* n, TreeNode* m) {
    return (n != nullptr) && ((n->left == m) || (n->right == m));
}

int getHeight(TreeNode* root) {
    if (root == nullptr) {
        return 0;
    }
    int leftHeight = getHeight(root->left);
    int rightHeight = getHeight(root->right);
    return max(leftHeight, rightHeight) + 1;
}

pair<int, int> countNodesAndSum(TreeNode* root) {
    if (root == nullptr) {
        return {0, 0};
    }
    pair<int, int> leftResult = countNodesAndSum(root->left);
    pair<int, int> rightResult = countNodesAndSum(root->right);
    int totalCount = leftResult.first + rightResult.first + 1;
    int totalSum = leftResult.second + rightResult.second + root->val;
    return {totalCount, totalSum};
}

void preOrderIterative(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    stack<TreeNode*> st;
    st.push(root);
    while (!st.empty()) {
        TreeNode* node = st.top();
        st.pop();
        cout << node->val << " ";
        if (node->right != nullptr) {
            st.push(node->right);
        }
        if (node->left != nullptr) {
            st.push(node->left);
        }
    }
}

void inOrderIterative(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    stack<TreeNode*> st;
    TreeNode* current = root;
    while (current != nullptr || !st.empty()) {
        while (current != nullptr) {
            st.push(current);
            current = current->left;
        }
        current = st.top();
        st.pop();
        cout << current->val << " ";
        current = current->right;
    }
}

void postOrderIterative(TreeNode* root) {
    if (root == nullptr) {
        return;
    }
    stack<TreeNode*> st;
    stack<int> output;
    st.push(root);
    while (!st.empty()) {
        TreeNode* node = st.top();
        st.pop();
        output.push(node->val);
        if (node->left != nullptr) {
            st.push(node->left);
        }
        if (node->right != nullptr) {
            st.push(node->right);
        }
    }
    while (!output.empty()) {
        cout << output.top() << " ";
        output.pop();
    }
}

pair<int, int> countLeafNodesAndSum(TreeNode* root) {
    if (root == nullptr) {
        return {0, 0};
    }
    if (isLeaf(root)) {
        return {1, root->val};
    }
    pair<int, int> leftResult = countLeafNodesAndSum(root->left);
    pair<int, int> rightResult = countLeafNodesAndSum(root->right);
    int totalCount = leftResult.first + rightResult.first;
    int totalSum = leftResult.second + rightResult.second;
    return {totalCount, totalSum};
}

int main() {
    TreeNode* root = new TreeNode(10);
    root->left = new TreeNode(5);
    root->right = new TreeNode(15);
    root->left->left = new TreeNode(3);
    root->left->right = new TreeNode(7);
    root->right->right = new TreeNode(20);

    cout << "Cay rong? " << (isEmpty(root) ? "Co" : "Khong") << endl;

    TreeNode* leafNode = root->left->left;
    cout << "Nut " << leafNode->val << " la nut la? " << (isLeaf(leafNode) ? "Co" : "Khong") << endl;

    TreeNode* parentNode = root->left;
    TreeNode* childNode = root->left->left;
    cout << "Nut " << parentNode->val << " la nut cha cua nut " << childNode->val << "? " 
         << (isParent(parentNode, childNode) ? "Co" : "Khong") << endl;

    cout << "Chieu cao cua cay: " << getHeight(root) << endl;

    pair<int, int> nodesAndSum = countNodesAndSum(root);
    cout << "So nut cua cay: " << nodesAndSum.first << endl;
    cout << "Tong gia tri cua cac nut cua cay: " << nodesAndSum.second << endl;

    cout << "Duyet tien tu: ";
    preOrderIterative(root);
    cout << endl;

    cout << "Duyet trung tu: ";
    inOrderIterative(root);
    cout << endl;

    cout << "Duyet hau tu: ";
    postOrderIterative(root);
    cout << endl;

    pair<int, int> leafNodesAndSum = countLeafNodesAndSum(root);
    cout << "So nut la cua cay: " << leafNodesAndSum.first << endl;
    cout << "Tong gia tri cua cac nut la cua cay: " << leafNodesAndSum.second << endl;

    system ("pause");
}
