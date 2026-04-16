#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void addNode(Node*& head, int newData) {
    Node* newNode = new Node;
    newNode->data = newData;
    newNode->next = nullptr;

    if (head == nullptr) {
        head = newNode;
    } else {
        Node* temp = head;
        while (temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
    }
}

void printList(Node* head) {
    Node* temp = head;
    while (temp != nullptr) {
        std::cout << temp->data << " ";
        temp = temp->next;
    }
    std::cout << std::endl;
}

void splitList(Node* head, Node*& list1, Node*& list2) {
    if (head == nullptr || head->next == nullptr) {
        list1 = head;
        list2 = nullptr;
        return;
    }

    Node* slow = head;
    Node* fast = head->next;

    while (fast != nullptr) {
        fast = fast->next;
        if (fast != nullptr) {
            slow = slow->next;
            fast = fast->next;
        }
    }

    list1 = head;
    list2 = slow->next;
    slow->next = nullptr;
}

int main() {
    Node* L = nullptr;
    addNode(L, 43);
    addNode(L, 56);
    addNode(L, 72);
    addNode(L, 89);
    addNode(L, 21);

    cout << "Danh sach L: ";
    printList(L);

    Node* L1 = nullptr;
    Node* L2 = nullptr;

    splitList(L, L1, L2);

    cout << "Danh sach L1: ";
    printList(L1);
    cout << "Danh sach L2: ";
    printList(L2);

    system ("pause");
}
