#include <iostream>
using namespace std;

int binary_search(int arr[], int n, int x) {
    int left = 0, right = n - 1;
    int result = -1;

    while (left <= right) {
        int mid = left + (right - left) / 2;

        if (arr[mid] == x) {
            result = mid;
            right = mid - 1; 
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }

    return result;
}

int* max_elements(int arr[], int n, int k) {
    static int max_elems[5]; 
    for (int i = 0; i < k; ++i) {
        int max_index = 0;

        for (int j = 1; j < n; ++j) {
            if (arr[j] > arr[max_index]) {
                max_index = j;
            }
        }

        max_elems[i] = arr[max_index];
        arr[max_index] = -1; 
    }

    return max_elems;
}

int main() {
    int arr[] = {1, 2, 4, 44, 9, 10, 15};
    int x = 4;
    int n = sizeof(arr) / sizeof(arr[0]);
    int index = binary_search(arr, n, x);
    cout << "Ket qua cua " << x << " la " << index << std::endl;

    int arr_b[] = {12, 9, 6, 2, 7, 9, 9, 6, 5, 7, 9, 6, 7};
    int k = 5;
    int* max_elems = max_elements(arr_b, sizeof(arr_b) / sizeof(arr_b[0]), k);
    cout << "Ket qua cua " << k << " so phan tu lon nhat cua day : ";
    for (int i = 0; i < k; ++i) {
        cout << max_elems[i] << " ";
    }
    cout << endl;

    system ("Pause");
}
