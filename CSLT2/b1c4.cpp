#include <iostream>
#include <cmath>

using namespace std;

// Hàm kiểm tra một số có phải là số nguyên tố không
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// Hàm kiểm tra xem tất cả các chữ số của số n có phải là số nguyên tố không
bool allDigitsArePrime(int n) {
    while (n > 0) {
        int digit = n % 10;
        if (digit != 2 && digit != 3 && digit != 5 && digit != 7) {
            return false;  // Không phải chữ số nguyên tố
        }
        n /= 10;
    }
    return true;
}

// Hàm tính tổng các chữ số của một số
int sumOfDigits(int n) {
    int sum = 0;
    while (n > 0) {
        sum += n % 10;
        n /= 10;
    }
    return sum;
}

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    int maxDigitSum = 0;

    int primeCount = 0;

    for (int i = 1; i <= n; i++) {
        int currentDigitSum = sumOfDigits(i);
        if (currentDigitSum > maxDigitSum) {
            maxDigitSum = currentDigitSum;
        }

        if (isPrime(i) && allDigitsArePrime(i)) {
            primeCount++;
        }
    }

    cout << "Tong cac chu so lon nhat: " << maxDigitSum << endl;
    cout << "So luong cac so nguyen to co tat ca cac chu so la so nguyen to: " << primeCount << endl;

    system ("pause");
}
