#include <iostream>

using namespace std;

int tinhsochan(int arr[], int n) {
    int max_length = 0;
    int current_length = 0;

    for (int i = 0; i < n; ++i) {
        if (arr[i] % 2 == 0) {
            current_length++;
            max_length = max(max_length, current_length);
        } else {
            current_length = 0;
        }
    }

    return max_length;
}

int main() {
    int n;
    cout << "Nhap so luong phan tu cua mang: ";
    cin >> n;

    int arr[n];

    cout << "Nhap cac phan tu cua mang: ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    int in = tinhsochan(arr, n);
    cout << "Chieu dai cua doan con lien tiep chua toan so chan: " << in << endl;

    system ("pause");
}
