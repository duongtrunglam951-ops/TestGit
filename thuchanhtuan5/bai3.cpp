#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;

void bucketSort(vector<float>& arr) {
    int n = arr.size();
    vector<vector<float>> buckets(n);

    for (int i = 0; i < n; ++i) {
        int bucketIndex = n * arr[i];
        buckets[bucketIndex].push_back(arr[i]);
    }

    for (int i = 0; i < n; ++i) {
        sort(buckets[i].begin(), buckets[i].end());
    }

    int index = 0;
    for (int i = 0; i < n; ++i) {
        for (float num : buckets[i]) {
            arr[index++] = num;
        }
    }
}

int main() {
    vector<float> array1 = {0.78, 0.17, 0.39, 0.26, 0.72, 0.94, 0.21, 0.12, 0.23, 0.68, 0.87, 0.45, 0.19, 0.55, 0.77};
    vector<float> array2 = {0.62, 0.47, 0.13, 0.58, 0.86, 0.27, 0.97, 0.32, 0.89, 0.93};
    bucketSort(array1);
    bucketSort(array2);
    ofstream file1("sapxepa.txt");
    if (file1.is_open()) {
        for (float num : array1) {
            file1 << num << " ";
        }
        file1.close();
    } else {
        cout << "Khong the mo file sapxepa.txt de ghi ket qua" << endl;
    }

    ofstream file2("sapxepb.txt");
    if (file2.is_open()) {
        for (float num : array2) {
            file2 << num << " ";
        }
        file2.close();
    } else {
        cout << "Khong the mo file sapxepb.txt de ghi ket qua" << endl;
    }

    cout << "Da ghi ket qua vao cac file sapxepa.txt, sapxepb.txt" << endl;
    system ("pause");

}
