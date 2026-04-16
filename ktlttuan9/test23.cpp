#include <iostream>

using namespace std;

// Hàm swap để hoán đổi giá trị giữa hai phần tử
void swap(int &a, int &b) {
    int temp = a;
    a = b;
    b = temp;
}

// Hàm sắp xếp chọn trực tiếp
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int max_index = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] > arr[max_index]) {
                max_index = j;
            }
        }
        if (max_index != i) {
            swap(arr[i], arr[max_index]);
        }
    }
}

// Hàm in mảng
void printArray(int arr[], int n) {
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int arr[] = {64, 25, 12, 22, 11};
    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Mảng trước khi sắp xếp là: ";
    printArray(arr, n);

    // Sắp xếp mảng
    selectionSort(arr, n);

    cout << "Mảng sau khi sắp xếp giảm dần là: ";
    printArray(arr, n);

    system ("pause");
}
