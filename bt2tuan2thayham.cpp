#include <iostream>
#include <vector>

using namespace std;

// Hàm in ra dãy số gồm n phần tử
void inDaySo(const vector<int>& arr) {
    cout << "Danh sach " << arr.size() << " so la: ";
    for (int num : arr) {
        cout << num << " ";
    }
    cout << endl;
}

// Hàm tìm số nhỏ nhất trong dãy số
int timSoNhoNhat(const vector<int>& arr) {
    int minSo = arr[0];
    for (int num : arr) {
        if (num < minSo) {
            minSo = num;
        }
    }

    return minSo;
}

int main() {
    int n;
    cout << "Nhap so n: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Nhap " << n << " so nguyen:" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "Nhap so thu " << i + 1 << ": ";
        cin >> arr[i];
    }

    inDaySo(arr);

    int soNhoNhat = timSoNhoNhat(arr);
    cout << "So nho nhat trong danh sach la: " << soNhoNhat << endl;

    system ("pause");
}
