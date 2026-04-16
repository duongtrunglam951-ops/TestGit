#include <iostream>
#include <fstream>
#include <vector>
#include <chrono>

using namespace std;

void merge(vector<int>& arr, int l, int m, int r) {
    int n1 = m - l + 1;
    int n2 = r - m;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[l + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[m + 1 + j];

    int i = 0;
    int j = 0;
    int k = l;
    
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        } else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int l, int r) {
    if (l >= r) return;
    int m = l + (r - l) / 2;
    mergeSort(arr, l, m);
    mergeSort(arr, m + 1, r);
    merge(arr, l, m, r);
}

int main() {
    string fileName = "quick2.txt";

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

    mergeSort(arr, 0, size - 1);

    auto end = chrono::high_resolution_clock::now();
    chrono::duration<double> duration = end - start;

    cout << "Thu tu phan tu sau khi sap xep: ";
    for (int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Thoi gian thuc thi: " << duration.count() << " giay" << endl;

    // Ghi thời gian thực thi vào file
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
