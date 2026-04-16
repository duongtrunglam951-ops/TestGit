#include <iostream>
#include <stack>
using namespace std;

struct Node
{
    int data;
    Node *next;
    Node(int data) : data(data), next(nullptr) {}
};

void daonguoc(Node *head)
{
    stack<int> s;
    Node *current = head;
    while (current != nullptr)
    {
        s.push(current->data);
        current = current->next;
    }

    while (!s.empty())
    {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
}

int main()
{
    Node *head = new Node(25);
    head->next = new Node(45);
    head->next->next = new Node(10); 
    head->next->next->next = new Node(2);
    head->next->next->next->next = new Node(95);
    head->next->next->next->next->next = new Node(55);
    head->next->next->next->next->next->next = new Node(66);
    cout << "Danh sach lien ket ban dau : ";
    Node *current = head;
    while (current != nullptr)
    {
        cout << current->data << " ";
        current = current->next;
    }
    cout << endl;

    cout << "Danh sach lien ket dao nguoc : ";
    daonguoc(head);

    while (head != nullptr)
    {
        Node *temp = head;
        head = head->next;
        delete temp;
    }

    system("pause");
}
