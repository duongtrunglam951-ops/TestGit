#include <iostream>
#include <fstream>

using namespace std;

// Hàm kiểm tra một số có phải là số nguyên tố không
bool isPrime(int num) {
    if (num <= 1) return false;
    if (num <= 3) return true;
    if (num % 2 == 0 || num % 3 == 0) return false;
    for (int i = 5; i * i <= num; i += 6) {
        if (num % i == 0 || num % (i + 2) == 0) return false;
    }
    return true;
}

// Hàm đếm số lượng số nguyên tố trong dãy
int countPrimes(int arr[], int n) {
    int count = 0;
    for (int i = 0; i < n; ++i) {
        if (isPrime(arr[i])) {
            count++;
        }
    }
    return count;
}

// Hàm sắp xếp mảng theo thứ tự tăng dần (sử dụng thuật toán sắp xếp nổi bọt)
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = 0; j < n - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

int main() {
    ifstream infile("NUM.INP");
    ofstream outfile("NUM.OUT");

    int n;
    infile >> n;

    int arr[n];
    for (int i = 0; i < n; ++i) {
        infile >> arr[i];
    }

    // Đếm số lượng số nguyên tố và sắp xếp mảng
    int primeCount = countPrimes(arr, n);
    bubbleSort(arr, n);

    // Ghi kết quả vào file NUM.OUT
    outfile << primeCount << endl;
    for (int i = 0; i < n; ++i) {
        outfile << arr[i] << " ";
    }

    infile.close();
    outfile.close();

    system ("Pause");
}