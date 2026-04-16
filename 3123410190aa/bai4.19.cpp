#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

bool isPrime(int num) {
    if (num <= 1) {
        return false;
    }
    for (int i = 2; i * i <= num; ++i) {
        if (num % i == 0) {
            return false;
        }
    }
    return true;
}

int main() {
    string fileName = "data.txt";
    ifstream file(fileName);
    if (!file.is_open()) {
        cout << "Khong the mo tep " << fileName << endl;
        return 1;
    }

    int m, n;
    file >> m >> n;

    vector<vector<int>> matrix(m, vector<int>(n));
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            file >> matrix[i][j];
        }
    }

    file.close();

    ofstream outputFile("result.txt");
    if (!outputFile.is_open()) {
        cout << "Khong the tao hoac mo tep result.txt" << endl;
        return 1;
    }

    outputFile << "Tong dong:" << endl;
    for (int i = 0; i < m; ++i) {
        int sum = 0;
        for (int j = 0; j < n; ++j) {
            sum += matrix[i][j];
        }
        outputFile << "Dong " << i + 1 << ": " << sum << endl;
    }

    outputFile << "Tong cot:" << endl;
    for (int j = 0; j < n; ++j) {
        int sum = 0;
        for (int i = 0; i < m; ++i) {
            sum += matrix[i][j];
        }
        outputFile << "Cot " << j + 1 << ": " << sum << endl;
    }

    outputFile << "Tong cong:" << endl;
    int diagonalSum1 = 0, diagonalSum2 = 0;
    int maxNum = matrix[0][0], minNum = matrix[0][0];
    int primeCount = 0;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            outputFile << matrix[i][j] << " ";
            if (isPrime(matrix[i][j])) {
                ++primeCount;
            }
            diagonalSum1 += (i == j) ? matrix[i][j] : 0;
            diagonalSum2 += (i == n - j - 1) ? matrix[i][j] : 0;
            maxNum = max(maxNum, matrix[i][j]);
            minNum = min(minNum, matrix[i][j]);
        }
        outputFile << endl;
    }

    outputFile << "Tong duong cheo chinh: " << diagonalSum1 << endl;
    outputFile << "Tong duong cheo phu: " << diagonalSum2 << endl;
    outputFile << "So lon nhat: " << maxNum << endl;
    outputFile << "So nho nhat: " << minNum << endl;
    outputFile << "So luong so nguyen to: " << primeCount << endl;

    vector<int> flattened;
    for (const auto &row : matrix) {
        for (int num : row) {
            flattened.push_back(num);
        }
    }
    sort(flattened.begin(), flattened.end());
    outputFile << "Sap xep toan bo du lieu theo thu tu tang dan: " << endl;
    for (int num : flattened) {
        outputFile << num << " ";
    }
    outputFile << endl;

    int shiftValue = 3;
    outputFile << "Dich chuyen du lieu theo dong (Trai/Phai) " << shiftValue << " gia tri:" << endl;
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            int newIndex = (j + shiftValue) % n;
            outputFile << matrix[i][newIndex] << " ";
        }
        outputFile << endl;
    }

    outputFile << "Dich chuyen du lieu theo cot (Len/Xuong) " << shiftValue << " gia tri:" << endl;
    for (int j = 0; j < n; ++j) {
        for (int i = 0; i < m; ++i) {
            int newIndex = (i + shiftValue) % m;
            outputFile << matrix[newIndex][j] << " ";
        }
        outputFile << endl;
    }

    int rowToDelete = 2;
    matrix.erase(matrix.begin() + rowToDelete - 1);
    outputFile << "Xoa dong thu " << rowToDelete << ":" << endl;
    for (const auto &row : matrix) {
        for (int num : row) {
            outputFile << num << " ";
        }
        outputFile << endl;
    }

    int colToDelete = 1;
    for (int i = 0; i < matrix.size(); ++i) {
        matrix[i].erase(matrix[i].begin() + colToDelete - 1);
    }
    outputFile << "Xoa cot thu " << colToDelete << ":" << endl;
    for (const auto &row : matrix) {
        for (int num : row) {
            outputFile << num << " ";
        }
        outputFile << endl;
    }

    outputFile.close();

    cout << "Da ghi ket qua vao file result.txt" << endl;

    system ("pause");
}
