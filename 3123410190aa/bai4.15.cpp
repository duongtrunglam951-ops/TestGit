#include <iostream>
#include <fstream>
#include <vector>
#include <sstream>
#include <cstdlib>

using namespace std;

int main() {
    string fileName = "Exercise 4.15.txt";
    ifstream file(fileName);
    if (!file.is_open()) {
        cout << "Khong the mo tep " << fileName << endl;
        return 1;
    }

    vector<int> numbers; 

    string line;
    while (getline(file, line)) {
        stringstream ss(line);
        int number;
        while (ss >> number) {
            numbers.push_back(number);
        }
    }

    file.close();

    if (numbers.empty()) {
        cout << "Tep khong chua so nao." << endl;
        return 1;
    }

    double sum = 0;
    for (int num : numbers) {
        sum += num;
    }
    double average = sum / numbers.size();
    cout << "Trung binh: " << average << endl;

    system ("pause");
}
