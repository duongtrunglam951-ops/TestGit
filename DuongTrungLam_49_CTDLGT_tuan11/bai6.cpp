#include <iostream>
#include <vector>

using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

Node* createPrimeList(Node* head) {
    Node* primeHead = nullptr;
    Node* primeTail = nullptr;

    Node* current = head;
    while (current != nullptr) {
        if (isPrime(current->data)) {
            if (primeHead == nullptr) {
                primeHead = primeTail = new Node(current->data);
            } else {
                primeTail->next = new Node(current->data);
                primeTail = primeTail->next;
            }
        }
        current = current->next;
    }

    return primeHead;
}

void splitEvenOdd(Node* head, Node*& evenHead, Node*& oddHead) {
    evenHead = oddHead = nullptr;
    Node* evenTail = nullptr;
    Node* oddTail = nullptr;

    Node* current = head;
    while (current != nullptr) {
        if (current->data % 2 == 0) { 
            if (evenHead == nullptr) {
                evenHead = evenTail = new Node(current->data);
            } else {
                evenTail->next = new Node(current->data);
                evenTail = evenTail->next;
            }
        } else { 
            if (oddHead == nullptr) {
                oddHead = oddTail = new Node(current->data);
            } else {
                oddTail->next = new Node(current->data);
                oddTail = oddTail->next;
            }
        }
        current = current->next;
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

void deleteList(Node*& head) {
    while (head != nullptr) {
        Node* temp = head;
        head = head->next;
        delete temp;
    }
}

int main() {
    Node* head = new Node(2);
    head->next = new Node(3);
    head->next->next = new Node(5);
    head->next->next->next = new Node(6);
    head->next->next->next->next = new Node(7);

    Node* primeList = createPrimeList(head);
    cout << "Danh sach l1 chi chua cac so nguyen to: ";
    printList(primeList);

    Node* sochan = nullptr;
    Node* sole = nullptr;
    splitEvenOdd(head, sochan, sole);
    cout << "Danh sach cac so chan: ";
    printList(sochan);
    cout << "Danh sach cac so le: ";
    printList(sole);

    deleteList(head);
    deleteList(primeList);
    deleteList(sochan);
    deleteList(sole);

    system ("Pause");
}
