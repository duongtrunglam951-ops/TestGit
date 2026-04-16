#include <iostream>
#include <stack>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int data) : data(data), next(nullptr) {}
};

void printListReverse(Node *head){
    stack<int> s;
    Node *current = head;
    while (current != nullptr){
        s.push(current->data);
        current = current -> next;
    }

    while (!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main (){
    Node* head = new Node (1);
    head -> next = new Node (10);
    head -> next -> next = new Node (90);
    head->next->next->next = new Node(55);
    cout << "Danh sach lien ket ban dau : ";
    Node* current = head;
    while (current != nullptr) {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    cout << "Danh sach lien ket dao nguoc : ";
    printListReverse(head);

    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }

    system("pause");
}
