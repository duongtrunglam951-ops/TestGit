#include <iostream>
using namespace std;

void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++)
        for (int j = 0; j < n - i - 1; j++)
            if (arr[j] > arr[j + 1]) 
            swap(arr[j], arr[j + 1]);
}

int main(int argc, char* argv[]) {
    if (argc == 1) {
        cout << "Loi: Khong co doi so nao duoc truyen vao." << endl;
        return 1;
    }
    
    int arr[100], n = 0;
    for (int i = 1; i < argc; i++) {
        char* end;
        long num = strtol(argv[i], &end, 10);  // Chuyển chuỗi thành số
        if (*end == '\0') {  // Kiểm tra nếu toàn bộ chuỗi là số hợp lệ
            arr[n++] = num;
        } else {
            cout << "Bo qua doi so khong phai so nguyen: " << argv[i] << endl;
        }
    }
    
    bubbleSort(arr, n);
    for (int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl;
}
