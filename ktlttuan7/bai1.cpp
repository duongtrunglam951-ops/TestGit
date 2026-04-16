#include <iostream>
using namespace std;
int findMax(int* arr, int size) {
    if (size == 0) {
        cout << "Mang rong." << endl;
        return -1; 
    }

    int max = arr[0];

    for (int i = 1; i < size; ++i) {
        if (arr[i] > max) {
            max = arr[i];
        }
    }

    return max;
}

int main() {
    int n;
    cout << "Nhap so luong phan tu cua mang: ";
    cin >> n;

    int* arr = new int[n];

    cout << "Nhap cac phan tu cua mang:" << endl;
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int max = findMax(arr, n);

    cout << "Phan tu lon nhat trong mang la: " << max << endl;

    delete[] arr;

    system ("pause");
}
