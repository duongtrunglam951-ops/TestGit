#include <iostream>
#include <cmath>

// Kiểm tra số nguyên tố
bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= std::sqrt(n); ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

// Đảo ngược số
int reverseNumber(int n) {
    int reversed = 0;
    while (n > 0) {
        reversed = reversed * 10 + n % 10;
        n /= 10;
    }
    return reversed;
}

// Kiểm tra số nguyên tố đặc biệt (cả số và số đảo ngược đều là số nguyên tố)
bool isSpecialPrime(int n) {
    return isPrime(n) && isPrime(reverseNumber(n));
}

// Hàm hoán đổi 2 giá trị
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Sắp xếp mảng tăng dần
void sortArray(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i] > arr[j]) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

// Sắp xếp sao cho số nguyên tố về cuối
void sortPrimesToEnd(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (!isPrime(arr[i]) && isPrime(arr[j])) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

// Tìm giá trị lớn thứ k
int findKthLargest(int arr[], int n, int k) {
    // Sắp xếp giảm dần
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i] < arr[j]) {
                swap(arr[i], arr[j]);
            }
        }
    }
    return arr[k - 1];
}

// Đếm số đoạn con liên tiếp tăng dần
int countIncreasingSubarrays(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n - 1; ++i) {
        if (arr[i] <= arr[i + 1]) {
            ++count;
        }
    }
    return count + 1; // Ít nhất có một đoạn tăng
}

// Tìm độ dài lớn nhất của đoạn con liên tiếp tăng dần
int longestIncreasingSubarray(int arr[], int n) {
    int maxLength = 1, currentLength = 1;
    for (int i = 1; i < n; ++i) {
        if (arr[i] >= arr[i - 1]) {
            ++currentLength;
        } else {
            if (currentLength > maxLength) {
                maxLength = currentLength;
            }
            currentLength = 1;
        }
    }
    return std::max(maxLength, currentLength);
}

int main() {
    int n;
    std::cout << "Nhap so phan tu cua day: ";
    std::cin >> n;

    int arr[n];
    std::cout << "Nhap cac phan tu cua day:\n";
    for (int i = 0; i < n; ++i) {
        std::cin >> arr[i];
    }

    // a. Tìm các số nguyên tố đặc biệt
    std::cout << "Cac so nguyen to dac biet la: ";
    for (int i = 0; i < n; ++i) {
        if (isSpecialPrime(arr[i])) {
            std::cout << arr[i] << " ";
        }
    }
    std::cout << std::endl;

    // b. Sắp xếp dãy tăng dần
    sortArray(arr, n);
    std::cout << "Day sau khi sap xep tang dan: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    // c. Sắp xếp các số nguyên tố về cuối
    sortPrimesToEnd(arr, n);
    std::cout << "Day sau khi sap xep nguyen to ve cuoi: ";
    for (int i = 0; i < n; ++i) {
        std::cout << arr[i] << " ";
    }
    std::cout << std::endl;

    // d. Tìm giá trị lớn thứ k
    int k;
    std::cout << "Nhap gia tri k: ";
    std::cin >> k;
    std::cout << "Gia tri lon thu " << k << " la: " << findKthLargest(arr, n, k) << std::endl;

    // e. Đếm số đoạn con liên tiếp tăng dần
    std::cout << "So doan con lien tiep tang dan: " << countIncreasingSubarrays(arr, n) << std::endl;

    // f. Tìm độ dài lớn nhất của đoạn con liên tiếp tăng dần
    std::cout << "Do dai lon nhat cua doan con lien tiep tang dan: " << longestIncreasingSubarray(arr, n) << std::endl;

    system("pause") ;
}
