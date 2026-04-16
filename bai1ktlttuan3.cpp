#include <iostream>
using namespace std;

int tongbinhphuong(int n) {
    if (n == 1) {
        return 1;
    } 
    else {
        return n * n + tongbinhphuong(n - 1);
    }
}

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;
    cout << "Tong binh phuong lien tiep S(" << n << ") = " << tongbinhphuong(n) << endl;

    system ("pause");
}
