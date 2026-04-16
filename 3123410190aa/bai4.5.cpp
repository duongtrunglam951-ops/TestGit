#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    ifstream inputFile("input.txt");
    if (!inputFile.is_open()) {
        cerr << "Khong the mo tep nguon !" << endl;
        return 1;
    }

    ofstream outputFile("test_copy.txt");
    if (!outputFile.is_open()) {
        cerr << "Khong the tao tep dich !" << endl;
        return 1;
    }

    string line;
    while (getline(inputFile, line)) {
        outputFile << line << endl;
    }

    inputFile.close();
    outputFile.close();

    cout << "Da sao chep noi dung thanh cong" << endl;

    system ("pause");
}
