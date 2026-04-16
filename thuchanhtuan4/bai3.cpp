#include <iostream>
#include <fstream>
#include <vector>
#include <chrono>

using namespace std;

void heapify(vector<int>& arr, int n, int i) {
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if (left < n && arr[left] > arr[largest])
        largest = left;

    if (right < n && arr[right] > arr[largest])
        largest = right;

    if (largest != i) {
        swap(arr[i], arr[largest]);
        heapify(arr, n, largest);
    }
}

void heapSort(vector<int>& arr) {
    int n = arr.size();

    for (int i = n / 2 - 1; i >= 0; i--)
        heapify(arr, n, i);

    for (int i = n - 1; i > 0; i--) {
        swap(arr[0], arr[i]);
        heapify(arr, i, 0);
    }
}

int main() {
    string fileName = "quickk.txt";

    ifstream inputFile(fileName);
    if (!inputFile) {
        cerr << "Khong the mo file " << fileName << endl;
        return 1;
    }

    int size = 0;
    inputFile >> size;

    vector<int> arr(size);
    for (int i = 0; i < size; i++) {
        inputFile >> arr[i];
    }
    inputFile.close();

    auto start = chrono::high_resolution_clock::now();

    heapSort(arr);

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double> duration = end - start;

    cout << "Thu tu phan tu sau khi sap xep: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Thoi gian thuc thi: " << duration.count() << " giay" << endl;

    ofstream outputFile("thoigian_" + fileName);
    if (outputFile.is_open()) {
        outputFile << "Thoi gian thuc thi: " << duration.count() << " giay" << endl;
        outputFile.close();
    } else {
        cerr << "Khong the mo file de ghi thoi gian thuc thi." << endl;
        return 1;
    }

    system ("pause");
}
