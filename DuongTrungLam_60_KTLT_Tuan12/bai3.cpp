#include <iostream>
#include <fstream>

using namespace std;

bool checknt(int num) {
    if (num <= 1) return false;
    if (num == 2) return true;
    if (num % 2 == 0) return false;
    for (int i = 3; i * i <= num; i += 2) {
        if (num % i == 0) return false;
    }
    return true;
}

void swap(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

void bubbleSort(int arr[], int size) {
    for (int i = 0; i < size - 1; ++i) {
        for (int j = 0; j < size - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j + 1]);
            }
        }
    }
}

int main() {
    ifstream inputFile("dulieu.txt");
    ofstream outputFile("output.txt");

    if (!inputFile.is_open()) {
        cerr << "Khong the mo file dulieu.txt!" << endl;
        return 1;
    }

    if (!outputFile.is_open()) {
        cerr << "Khong the tao hoac mo file output.txt!" << endl;
        return 1;
    }

    int m, n;
    inputFile >> m >> n;

    int matrix[m][n];
    int totalSum = 0;
    int rowSums[m] = {0};
    int colSums[n] = {0};
    int allNumbers[m * n];
    int index = 0;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            inputFile >> matrix[i][j];
            totalSum += matrix[i][j];
            rowSums[i] += matrix[i][j];
            colSums[j] += matrix[i][j];
            allNumbers[index++] = matrix[i][j];
        }
    }

    for (int i = 0; i < m; ++i) {
        int rowSum = 0;
        int maxInRow = matrix[i][0];
        int minInRow = matrix[i][0];

        for (int j = 0; j < n; ++j) {
            rowSum += matrix[i][j];
            if (matrix[i][j] > maxInRow) maxInRow = matrix[i][j];
            if (matrix[i][j] < minInRow) minInRow = matrix[i][j];
        }

        outputFile << "Dong " << i + 1 << ":\n";
        outputFile << "Tong: " << rowSum << endl;
        outputFile << "Lon nhat: " << maxInRow << endl;
        outputFile << "Nho nhat: " << minInRow << endl;
    }

    for (int j = 0; j < n; ++j) {
        int colSum = 0;
        int maxInCol = matrix[0][j];
        int minInCol = matrix[0][j];

        for (int i = 0; i < m; ++i) {
            colSum += matrix[i][j];
            if (matrix[i][j] > maxInCol) maxInCol = matrix[i][j];
            if (matrix[i][j] < minInCol) minInCol = matrix[i][j];
        }

        outputFile << "Cot " << j + 1 << ":\n";
        outputFile << "Tong: " << colSum << endl;
        outputFile << "Lon nhat: " << maxInCol << endl;
        outputFile << "Nho nhat: " << minInCol << endl;
    }

    outputFile << "Tong cong:\n";
    outputFile << "Tong: " << totalSum << endl;

    bubbleSort(allNumbers, m * n);
    outputFile << "Sap xep tu nho den lon:\n";
    for (int i = 0; i < m * n; ++i) {
        outputFile << allNumbers[i] << " ";
        if ((i + 1) % n == 0) outputFile << endl;
    }

    inputFile.close();
    outputFile.close();

    system ("pause");
}
