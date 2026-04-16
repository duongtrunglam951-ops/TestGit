#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* left;
    Node* right;
    
    Node(int value) : data(value), left(nullptr), right(nullptr) {}
};

void NLR(Node* root) {
    if (root != nullptr) {
        cout << root->data << " "; 
        NLR(root->left);
        NLR(root->right); 
    }
}

void LRN(Node* root) {
    if (root != nullptr) {
        LRN(root->left); 
        LRN(root->right);
        cout << root->data << " ";
    }
}

int main() {
    Node* root = new Node(1);
    root->left = new Node(2);
    root->right = new Node(3);
    root->left->left = new Node(4);
    root->left->right = new Node(5);

    cout << "Preorder Traversal: ";
    NLR(root);
    cout << std::endl;

    cout << "Postorder Traversal: ";
    LRN(root);
    cout << std::endl;

    system ("pause");
}
