#include <iostream>

// Hàm kiểm tra số nguyên tố
bool isPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    int number;
    std::cout << "Nhap so can kiem tra: ";
    std::cin >> number;

    if (isPrime(number)) {
        std::cout << "1\n"; // Số nguyên tố
    } else {
        std::cout << "0\n"; // Không phải số nguyên tố
    }
    system ("pause");
}
