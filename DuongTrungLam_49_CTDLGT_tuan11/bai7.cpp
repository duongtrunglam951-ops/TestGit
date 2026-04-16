#include <iostream>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

void append(Node*& head, int val) {
    Node* newNode = new Node(val);
    if (head == nullptr) {
        head = newNode;
    } else {
        Node* current = head;
        while (current->next != nullptr) {
            current = current->next;
        }
        current->next = newNode;
    }
}

void printList(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

Node* mergeSortedLists(Node* l1, Node* l2) {
    if (l1 == nullptr) return l2;
    if (l2 == nullptr) return l1;

    Node* mergedHead = nullptr;
    if (l1->data < l2->data) {
        mergedHead = l1;
        mergedHead->next = mergeSortedLists(l1->next, l2);
    } else {
        mergedHead = l2;
        mergedHead->next = mergeSortedLists(l1, l2->next);
    }
    return mergedHead;
}

void swap(Node* a, Node* b) {
    int temp = a->data;
    a->data = b->data;
    b->data = temp;
}

void selectionSort(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        Node* maxNode = current;
        Node* nextNode = current->next;
        while (nextNode != nullptr) {
            if (nextNode->data > maxNode->data) {
                maxNode = nextNode;
            }
            nextNode = nextNode->next;
        }
        swap(current, maxNode);
        current = current->next;
    }
}

int main() {
    Node* l1 = nullptr;
    append(l1, 1);
    append(l1, 3);
    append(l1, 5);

    Node* l2 = nullptr;
    append(l2, 2);
    append(l2, 4);
    append(l2, 6);

    Node* mergedList = mergeSortedLists(l1, l2);
    cout << "Danh sach tron hai danh sach tang dan: ";
    printList(mergedList);

    cout << "Danh sach l truoc khi sap xep: ";
    printList(l1);
    selectionSort(l1);
    cout << "Danh sach l sau khi sap xep giam dan: ";
    printList(l1);

    delete l1;
    delete l2;

    system("pause");
}
