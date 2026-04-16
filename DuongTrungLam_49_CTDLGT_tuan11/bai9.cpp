#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> myStack;

    cout << "a. Stack ban dau: ";
    cout << endl;

    int A = 5;
    myStack.push(A);
    cout << "b. Push A (A = 5): Stack sau khi push A: ";
    stack<int> tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;

    int C = 7;
    myStack.push(C * C);
    cout << "c. Push C*C (C = 7): Stack sau khi push C*C: ";
    tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;

    int B;
    B = myStack.top();
    myStack.pop();
    cout << "d. Pop va luu vao B: Stack sau khi pop va luu vao B: ";
    tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;
    cout << "Gia tri cua B sau khi pop va luu tru: " << B << endl;

    myStack.push(B + A);
    cout << "e. Push B+A: Stack sau khi push B+A: ";
    tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;

    A = myStack.top();
    myStack.pop();
    cout << "f. Pop va luu vao A: Stack sau khi pop va luu vao A: ";
    tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;
    cout << "Gia tri cua A sau khi pop va luu tru: " << A << endl;

    B = myStack.top();
    myStack.pop();
    cout << "g. Pop va luu vao B: Stack sau khi pop va luu vao B: ";
    tempStack = myStack;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;
    cout << "Gia tri cua B sau khi pop va luu tru: " << B << endl;
    system ("Pause");
}
