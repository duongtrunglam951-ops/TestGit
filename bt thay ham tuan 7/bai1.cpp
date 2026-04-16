#include <iostream>
#include <queue>

using namespace std;

void inVaLoaiBo(queue<int>& q, int k) {
    if (k >= q.size()) {
        cout << "Khong du phan tu trong hang doi de in va loai bo." << endl;
        return;
    }

    for (int i = 0; i < k; ++i) {
        cout << q.front() << " "; 
        q.pop(); 
    }
    cout << endl;
}

int main() {
    queue<int> hangDoi;

    
    for (int i = 1; i <= 10; ++i) {
        hangDoi.push(i); 
    }
    int k = 5; 

    inVaLoaiBo(hangDoi, k);

    return 0;
}
