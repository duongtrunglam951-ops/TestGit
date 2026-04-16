#include <iostream>

using namespace std;

int tongmang(int arr[], int size) {
    if (size == 1)
        return arr[0];
    return arr[size - 1] + tongmang(arr, size - 1);
}

int main() {
    int size;
    cout << "Nhap kich thuoc cua mang: ";
    cin >> size;

    int arr[size];
    cout << "Nhap cac phan tu cua mang:\n";
    for (int i = 0; i < size; ++i) {
        cout << "Phan tu thu " << i + 1 << ": ";
        cin >> arr[i];
    }

    int sum = tongmang(arr, size);
    cout << "Tong cac phan tu trong mang la: " << sum << endl;

    system ("pause");
}
