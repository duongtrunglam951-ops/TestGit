#include <iostream>
#include <thread>
#include <vector>
#include <algorithm>

using namespace std;

void bubbleSort(vector<int>& arr) {
    for (size_t i = 0; i < arr.size() - 1; i++) {
        for (size_t j = 0; j < arr.size() - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

vector<int> mergeArrays(const vector<int>& arr1, const vector<int>& arr2) {
    vector<int> merged(arr1.size() + arr2.size());
    merge(arr1.begin(), arr1.end(), arr2.begin(), arr2.end(), merged.begin());
    return merged;
}

int main() {
    vector<int> arr = {34, 7, 23, 32, 5, 62, 78, 2, 45, 27};

    size_t mid = arr.size() / 2;
    vector<int> arr1(arr.begin(), arr.begin() + mid);
    vector<int> arr2(arr.begin() + mid, arr.end());

    thread t1(bubbleSort, ref(arr1));
    thread t2(bubbleSort, ref(arr2));

    t1.join();
    t2.join();

    vector<int> sortedArr = mergeArrays(arr1, arr2);

    cout << "Mang sau khi sap xep: ";
    for (int num : sortedArr) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}
