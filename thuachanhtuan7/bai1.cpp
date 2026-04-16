#include <iostream>
#include <fstream>
#include <string>

using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
};

void them(Node*& head, Node*& tail, int data) {
    Node* newNode = new Node();
    newNode->data = data;
    newNode->prev = nullptr;
    newNode->next = nullptr;
    
    if (head == nullptr){
        head = newNode;
        tail = newNode;
    } else {
        tail->next =newNode;
        newNode->prev = tail;
        tail = newNode;
    }
}

void daonguoc(Node*& head, Node*& tail) {
    Node* current = head;
    Node* temp = nullptr;
    while (current != nullptr) {
        temp = current->prev;
        current->prev = current->next;
        current->next = temp;
        current = current->prev;
    }
    if (temp != nullptr) {
        head = temp->prev;
    }
}

void in(Node* head) {
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;
}

void xoa(Node*& head) {
    Node* current = head;
    while (current != nullptr) {
        Node* temp = current;
        current = current->next;
        delete temp;
    }
}

int main() {
    Node* head = nullptr;
    Node* tail = nullptr;

    ifstream file("lienketdoi1.txt");
        int data;
        while (file >> data) {
            them(head, tail, data);
        }
        cout << "Danh sach lien ket kep ban dau:" << endl;
        in(head);

        daonguoc(head, tail);

        cout << "Danh sach lien ket kep sau khi dao nguoc:" << endl;
        in(head);

        xoa(head);
    system("pause");
}
