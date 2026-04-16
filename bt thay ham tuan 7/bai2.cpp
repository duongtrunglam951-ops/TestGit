#include <iostream>
#include <stack>

using namespace std;

void inVaLoaiBo(stack<int>& stk, int k) {
    if (k >= stk.size()) {
        cout << "Khong du phan tu trong stack de in va loai bo." << endl;
        return;
    }

    for (int i = 0; i < k; ++i) {
        cout << stk.top() << " "; 
        stk.pop(); 
    }
    cout << endl;
}

int main() {
    stack<int> nganXep;

    for (int i = 1; i <= 10; ++i) {
        nganXep.push(i); 
    }

    int k = 5; 

    inVaLoaiBo(nganXep, k);

    return 0;
}
