#include <iostream>
using namespace std;

struct Node {
    int data;
    Node *next;
    Node (int val) : data(val) , next(nullptr) {}
};

void xoadautien(Node *& head){
    if (head){
        Node *temp = head;
        head = head->next;
        delete temp;
    }
}

void xoacuoicung (Node *& head){
    if (!head) 
        return ;
    if (!head -> next){
        delete head;
        head = nullptr;
        return;
    }
    Node *prev = nullptr;
    Node *current = head;
    while (current -> next){
        prev = current;
        current = current -> next;
    }
    delete current;
    if (prev){
        prev -> next = nullptr;
    } else {
        head = nullptr;
    }
}

void xoanode (Node *& head , Node *q){
    if (!head || !q){
        return;
    }
    if ( head == q){
        xoadautien(head);
        return;
    }
    Node *prev = nullptr;
    Node *current = head;
    while (current && current != q){
        prev = current ;
        current = current -> next;
    }
    if (!current){
        return;
    }
    prev -> next = current -> next;
    delete current;
}

void xoanutgiatrik(Node*& head, int k) {
    if (!head) return;
    if (head->data == k) {
        xoadautien(head);
        return;
    }
    Node* prev = nullptr;
    Node* current = head;
    while (current && current->data != k) {
        prev = current;
        current = current->next;
    }
    if (!current) return; 
    prev->next = current->next;
    delete current;
}

bool checknt(int n){
    if ( n <= 1){
        return false;
    }
    for ( int i = 2 ; i * i <= n ; i ++){
        if ( n & i == 0){
            return false;
        }
    }
    return true;
}

void xoant(Node *& head){
    Node *current = head;
    Node *prev = nullptr;
    while (current){
        if(checknt(current -> data)){
            Node *temp = current;
            if (prev){
                prev -> next = current -> next;
            } else {
                head = current -> next;
            }
            current = current -> next;
            delete temp;
        } else {
            prev = current;
            current = current -> next;
        }
    }
}

