#include <iostream>
using namespace std;

// Hàm đếm số lượng chữ số của một số nguyên dương
int countDigits(int num) {
    int count = 0;
    while (num > 0) {
        count++;
        num /= 10;
    }
    return count;
}

int main() {
    int n;
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;

    int arr[n];
    cout << "Nhap cac phan tu cua mang: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "So luong chu so cua tung phan tu trong mang la:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Phan tu " << arr[i] << " co " << countDigits(arr[i]) << " chu so." << endl;
    }

    system("pause");
}
