#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int d) : data(d), prev(nullptr), next(nullptr) {}
};

void removeDuplicates(Node* head) {
    if (head == nullptr || head->next == nullptr) return;

    Node* current = head;

    while (current != nullptr) {
        Node* runner = current->next;
        while (runner != nullptr) {
            if (current->data == runner->data) {
                Node* temp = runner;
                runner = runner->next;
                if (temp->prev != nullptr)
                    temp->prev->next = temp->next;
                if (temp->next != nullptr)
                    temp->next->prev = temp->prev;
                delete temp;
            } else {
                runner = runner->next;
            }
        }
        current = current->next;
    }
}

void sortList(Node* head) {
    if (head == nullptr || head->next == nullptr) return;

    Node *i, *j;
    int tempData;
    for (i = head; i->next != nullptr; i = i->next) {
        for (j = i->next; j != nullptr; j = j->next) {
            if (i->data > j->data) {
                tempData = i->data;
                i->data = j->data;
                j->data = tempData;
            }
        }
    }
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    Node* head = new Node(1);
    head->next = new Node(3);
    head->next->prev = head;
    head->next->next = new Node(2);
    head->next->next->prev = head->next;
    head->next->next->next = new Node(3);
    head->next->next->next->prev = head->next->next;

    cout << "Danh sach ban dau: ";
    printList(head);

    removeDuplicates(head);

    cout << "Danh sach sau khi xoa cac phan tu trung nhau: ";
    printList(head);

    sortList(head);

    cout << "Danh sach sau khi sap xep: ";
    printList(head);

    system ("pause");
}
