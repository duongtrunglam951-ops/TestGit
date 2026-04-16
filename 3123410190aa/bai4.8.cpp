#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    ifstream inFile("input.txt"); 
    ofstream outFile("input.8.txt"); 

    if (!inFile.is_open() || !outFile.is_open()) {
        cout << "Khong the mo tep !" << endl;
        return 1;
    }

    string lines[1000]; 

    string line;
    int lineCount = 0;
    while (getline(inFile, line) && lineCount < 1000) {
        lines[lineCount++] = line;
    }

    for (int i = 0; i < lineCount - 1; ++i) {
        for (int j = 0; j < lineCount - i - 1; ++j) {
            if (lines[j] > lines[j + 1]) {
                string temp = lines[j];
                lines[j] = lines[j + 1];
                lines[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < lineCount; ++i) {
        outFile << lines[i] << endl;
    }

    inFile.close();
    outFile.close();

    cout << "Cac dong da duoc sap xep theo thu tu chu cai va luu vao file input.8.txt !" << endl;

    system ("pause");
}
