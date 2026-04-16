#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int main() {
    string fileName = "Exercise 4.16.txt";
    ifstream file(fileName);
    if (!file.is_open()) {
        cout << "Khong the mo tep " << fileName << endl;
        return 1;
    }

    vector<int> numbers;
    int number;
    while (file >> number) {
        numbers.push_back(number);
    }

    file.close();

    if (numbers.empty()) {
        cout << "Tep khong chua so nao." << endl;
        return 1;
    }

    sort(numbers.begin(), numbers.end());

    ofstream outputFile("result.txt");
    if (!outputFile.is_open()) {
        cout << "Khong the tao hoac mo tep result.txt" << endl;
        return 1;
    }

    for (int num : numbers) {
        outputFile << num << endl;
    }

    int minNum = numbers.front();
    int maxNum = numbers.back();
    double sum = 0;
    for (int num : numbers) {
        sum += num;
    }
    double average = sum / numbers.size();

    outputFile << "Min: " << minNum << endl;
    outputFile << "Max: " << maxNum << endl;
    outputFile << "Ave: " << average << endl;

    cout << "Cac so duoc sap xep va da dc luu vao file result.txt" << endl;

    outputFile.close();

    system ("pause");
}
