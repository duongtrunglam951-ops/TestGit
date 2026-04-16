#include <iostream>
using namespace std;

// Kiểm tra xem một số có phải là số nguyên tố không
bool isPrime(int num) {
    if (num <= 1)
        return false;
    
    for (int i = 2; i * i <= num; i++)
        if (num % i == 0)
        return false;
        
    return true;
}
    

// Đảo ngược số
int reverseNumber(int num) {
    int reverse = 0;
    while (num != 0) {
        reverse = reverse * 10 + num % 10;
        num /= 10;
    }
    return reverse;
}

// Hàm đệ quy để tìm số đối xứng và kiểm tra xem nó có phải là số nguyên tố không
void findSymmetricPrimes(int current, int n) {
    if (current > n)
        return;
    
    // Kiểm tra xem số đối xứng có phải là số nguyên tố không
    if (isPrime(current)) {
        int reversed = reverseNumber(current);
        if (current == reversed)
            cout << current << " ";
    }
    
    // Tìm số tiếp theo
    findSymmetricPrimes(current + 1, n);
}

int main() {
    int n;
    cout << "Nhap so nguyen n: ";
    cin >> n;
    cout << "Cac so nguyen to doi xung nho hon hoac bang " << n << " la: ";
    findSymmetricPrimes(1, n);
    cout << endl;
    system ("pause");
}
