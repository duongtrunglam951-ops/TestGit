#include <iostream>
#include <stack>

using namespace std;

int demsopt(stack<int>& S) {
    return S.size();
}

void inpt(stack<int>& S, int n) {
    stack<int> tempStack;
    int count = 0;
    while (!S.empty() && count < n) {
        tempStack.push(S.top());
        S.pop();
        count++;
    }

    if (count == n && !tempStack.empty()) {
        cout << "Phan tu thu " << n << " cua stack la: " << tempStack.top() << endl;
    } else {
        cout << "Khong ton tai phan tu thu " << n << " trong stack." << endl;
    }

    while (!tempStack.empty()) {
        S.push(tempStack.top());
        tempStack.pop();
    }
}

void instack(stack<int>& S) {
    cout << "Noi dung cua stack: ";
    stack<int> tempStack = S;
    while (!tempStack.empty()) {
        cout << tempStack.top() << " ";
        tempStack.pop();
    }
    cout << endl;
}

void xoan(stack<int>& S, int n) {
    stack<int> tempStack;
    int count = 0;
    while (!S.empty() && count < n) {
        tempStack.push(S.top());
        S.pop();
        count++;
    }

    if (count == n && !tempStack.empty()) {
        tempStack.pop(); 
        cout << "Da loai bo phan tu thu " << n << " khoi stack." << endl;
    } else {
        cout << "Khong ton tai phan tu thu " << n << " trong stack." << endl;
    }

    while (!tempStack.empty()) {
        S.push(tempStack.top());
        tempStack.pop();
    }
}

int main() {
    stack<int> S;

    S.push(1);
    S.push(2);
    S.push(3);
    S.push(4);
    S.push(5);

    cout << "So phan tu cua stack: " << demsopt(S) << endl;

    int n = 3;
    inpt(S, n);

    instack(S);

    xoan(S, n);

    instack(S);

    system ("pause");
}
