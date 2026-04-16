#include <iostream>
#include <vector>

using namespace std;

pair<int, int> findRange(vector<int>& arr, int n, int X) {
    int left = -1, right = -1;

    int low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] < X)
            low = mid + 1;
        else if (arr[mid] > X)
            high = mid - 1;
        else {
            left = mid;
            high = mid - 1;
        }
    }

    low = 0, high = n - 1;
    while (low <= high) {
        int mid = low + (high - low) / 2;
        if (arr[mid] < X)
            low = mid + 1;
        else if (arr[mid] > X)
            high = mid - 1;
        else {
            right = mid;
            low = mid + 1;
        }
    }

    return make_pair(left, right);
}

int main() {
    int n, X;
    cout << "Nhap so phan tu cua day : ";
    cin >> n;

    vector<int> arr(n);
    cout << "Nhap cac phan tu cua day (sap tang dan ): ";
    for (int i = 0; i < n; ++i) {
        cin >> arr[i];
    }

    cout << "Nhap gia tri X can tim: ";
    cin >> X;

    pair<int, int> range = findRange(arr, n, X);

    if (range.first == -1 && range.second == -1) {
        cout << "Khong tim thay gia tri X trong day." << endl;
    } else {
        cout << "Khoang chua gia tri X la [" << range.first << ", " << range.second << "]" << endl;
    }

    system ("pause");
}
