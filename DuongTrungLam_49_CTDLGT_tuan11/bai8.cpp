#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

void thempt(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (!head) {
        head = newNode;
    } else {
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
}

void indanhsach(Node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

void swap(Node* a, Node* b) {
    int temp = a->data;
    a->data = b->data;
    b->data = temp;
}

void bubbleSort(Node* head) {
    if (!head || !(head->next)) return;

    bool swapped;
    Node* start = nullptr;
    Node* end = nullptr;
    do {
        swapped = false;
        Node* current = head;
        while (current->next != end) {
            if (current->data > current->next->data) {
                swap(current, current->next);
                swapped = true;
            }
            current = current->next;
        }
        end = current; 
    } while (swapped);
}

void deleteList(Node*& head) {
    while (head) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;

    thempt(head, 30);
    thempt(head, 40);
    thempt(head, 20);
    thempt(head, 50);
    thempt(head, 10);

    cout << "Danh sach ban dau: ";
    indanhsach(head);

    bubbleSort(head);

    cout << "Danh sach sau khi sap xep: ";
    indanhsach(head);

    deleteList(head);

    system ("pause");
}
