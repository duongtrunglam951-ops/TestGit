#include <iostream>
#include <fstream>
#include <chrono>
using namespace std;

void readFile(const string& filename, int* arr, int& size) {
    ifstream inFile(filename);
    if (!inFile) {
        cerr << "Không thể mở file: " << filename << endl;
        size = 0;
        return;
    }

    size = 0;
    while (inFile >> arr[size]) {
        size++;
    }
    inFile.close();
}

void writeResults(const string& algorithm, const string& filename, double time, int n) {
    ofstream outFile("results.txt", ios::app);
    if (!outFile) {
        cerr << "Không thể ghi vào file results.txt" << endl;
        return;
    }
    outFile << algorithm << " - File: " << filename << " - Số phần tử: " << n << " - Thời gian: " << time << " ms\n";
    outFile.close();
}

void bubbleSort(int* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

void selectionSort(int* arr, int size) {
    for (int i = 0; i < size - 1; ++i) {
        int minIdx = i;
        for (int j = i + 1; j < size; ++j) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
            }
        }
        swap(arr[i], arr[minIdx]);
    }
}

void insertionSort(int* arr, int size) {
    for (int i = 1; i < size; ++i) {
        int key = arr[i];
        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }
}

int partition(int* arr, int low, int high) {
    int pivot = arr[high];
    int i = low - 1;
    for (int j = low; j < high; ++j) {
        if (arr[j] < pivot) {
            i++;
            swap(arr[i], arr[j]);
        }
    }
    swap(arr[i + 1], arr[high]);
    return i + 1;
}

void quickSort(int* arr, int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
    }
}

void sortAndMeasure(const string& algorithm, void (*sortFunc)(int*, int), int* arr, int size, const string& filename) {
    int* tempArr = new int[size];
    for (int i = 0; i < size; ++i) {
        tempArr[i] = arr[i];
    }

    auto start = chrono::high_resolution_clock::now();
    sortFunc(tempArr, size);
    auto end = chrono::high_resolution_clock::now();

    double duration = chrono::duration<double, milli>(end - start).count();
    writeResults(algorithm, filename, duration, size);

    delete[] tempArr;
}

int main() {
    const int maxSize = 5000;
    int arr[maxSize];
    int size;

    const string files[] = {"input1.txt", "input2.txt", "input3.txt", "input4.txt"};
    const int fileCount = 4;

    for (int i = 0; i < fileCount; ++i) {
        readFile(files[i], arr, size);

        if (size > 0) {
            sortAndMeasure("Bubble Sort", bubbleSort, arr, size, files[i]);
            sortAndMeasure("Selection Sort", selectionSort, arr, size, files[i]);
            sortAndMeasure("Insertion Sort", insertionSort, arr, size, files[i]);
            sortAndMeasure("Quick Sort", [](int* a, int n) { quickSort(a, 0, n - 1); }, arr, size, files[i]);
        }
    }

    system("pause");
}
