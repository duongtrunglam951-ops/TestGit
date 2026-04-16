#include <iostream>

int main() {
    int number;

    std::cout << "Nhap mot so nguyen: ";
    std::cin >> number;

    int original = number;
    int reversed = 0;

    while (number > 0) {
        int digit = number % 10; 
        reversed = reversed * 10 + digit; 
        number /= 10; 
    }

    if (original == reversed) {
        std::cout << original << " la so doi xung." << std::endl;
    } else {
        std::cout << original << " khong phai la so doi xung." << std::endl;
    }

    system ("pause");
}
