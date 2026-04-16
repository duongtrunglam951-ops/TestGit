#include <iostream>

using namespace std;
struct Node {
    int data;
    Node* next;
    
    Node(int d) : data(d), next(nullptr) {}
};
Node* daoNguoc(Node* head) {
    if (head == nullptr || head->next == nullptr) {
        return head;
    }
    Node* newHead = daoNguoc(head->next);
    head->next->next = head;
    head->next = nullptr;
    return newHead;
}
void inDanhSach(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->next = new Node(3);
    head->next->next->next = new Node(4);
    head->next->next->next->next = new Node(5);

    cout << "Danh sach lien ket truoc khi dao nguoc: ";
    inDanhSach(head);

    head = daoNguoc(head);

    cout << "Danh sach lien ket sau khi dao nguoc: ";
    
    inDanhSach(head);
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    system ("pause");
}
