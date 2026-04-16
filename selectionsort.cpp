#include <iostream>
#include <fstream>

using namespace std;

// Hàm sắp xếp mảng bằng Selection Sort
void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int min_index = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[min_index]) {
                min_index = j;
            }
        }
        swap(arr[i], arr[min_index]);
    }
}

int main() {
    const int MAX_SIZE = 100; // Số lượng phần tử tối đa trong mảng
    int numbers[MAX_SIZE];
    int count = 0; // Số lượng phần tử hiện tại trong mảng

    // Mở file selection.txt để đọc
    ifstream file("selection");
    if (file.is_open()) {
        int num;
        // Đọc từng số từ file và thêm vào mảng numbers
        while (file >> num && count < MAX_SIZE) {
            numbers[count++] = num;
        }
        // Đóng file sau khi đọc xong
        file.close();

        // Sắp xếp các phần tử bằng Selection Sort
        selectionSort(numbers, count);

        // In ra thứ tự từ bé đến lớn của các phần tử
        cout << "Thứ tự từ bé đến lớn của các phần tử:" << endl;
        for (int i = 0; i < count; ++i) {
            cout << numbers[i] << endl;
        }
    } else {
        cerr << "Không thể mở file selection.txt" << endl;
        return 1;
    }

    system ("pause");
}
