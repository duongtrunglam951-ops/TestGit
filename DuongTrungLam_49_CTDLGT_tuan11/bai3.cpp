#include <iostream>
#include <fstream>
using namespace std;


void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void swapSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        for (int j = i + 1; j < n; ++j) {
            if (arr[i] > arr[j]) {
                swap(arr[i], arr[j]);
            }
        }
    }
}

void selectionSort(int arr[], int n) {
    for (int i = 0; i < n - 1; ++i) {
        int minIndex = i;
        for (int j = i + 1; j < n; ++j) {
            if (arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }
}

void chenk(int arr[], int& n, int k) {
    int i = n - 1;
    while (i >= 0 && arr[i] > k) {
        arr[i + 1] = arr[i];
        i--;
    }
    arr[i + 1] = k;
    n++;
}

int main() {
    int n = 8;
    ofstream file("input.txt");
    if (!file.is_open()) {
        std::cerr << "Khong the mo file!" << endl;
        return 1;
    }
    file << n << std::endl;
    srand(time(NULL)); 
    for (int i = 0; i < n; ++i) {
        file << rand() % 100 + 1 << " "; 
    }
    file.close();

    ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        cerr << "Khong the mo file!" << std::endl;
        return 1;
    }

    int count;
    inputFile >> count; 
    int numbers[100]; 
    for (int i = 0; i < count; ++i) { 
        inputFile >> numbers[i];
    }
    inputFile.close();

    int k = 29;
    chenk(numbers, count, k);

    ofstream outputFile("output.txt");
    if (!outputFile.is_open()) {
        cerr << "Khong the mo file!" << endl;
        return 1;
    }

    outputFile << count << endl; 
    for (int i = 0; i < count; ++i) {
        outputFile << numbers[i] << " ";
    }
    outputFile.close();

    cout << "Chep du lieu vao file output.txt thanh cong" << endl;

    system ("pause");
}
