#include <iostream>
using namespace std;

bool kiemTraSoDoiXung(int n) {
    int original = n; 
    int reversed = 0; 

    if (n < 0) {
        return false;
    }

    while (n > 0) {
        int digit = n % 10;      
        reversed = reversed * 10 + digit;  
        n /= 10;  
    }

    return original == reversed;
}

int main() {
    int n;
    cout << "Nhap so nguyen n: ";
    cin >> n;

    if (kiemTraSoDoiXung(n)) {
        cout << n << " la so doi xung." << endl;
    } else {
        cout << n << " khong phai la so doi xung." << endl;
    }

    system("pause");
}
