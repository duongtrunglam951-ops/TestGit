#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void encryptFile(const string& inputFileName, const string& outputFileName, int n) {
    ifstream inputFile(inputFileName);
    if (!inputFile.is_open()) {
        cout << "Khong the mo tep " << inputFileName << endl;
        return;
    }

    ofstream outputFile(outputFileName);
    if (!outputFile.is_open()) {
        cout << "Khong the mo tep " << outputFileName << endl;
        inputFile.close();
        return;
    }

    char ch;
    while (inputFile.get(ch)) {
        if (ch + n > 255) {
            outputFile.put(0); 
        } else {
            outputFile.put(ch + n);
        }
    }

    inputFile.close();
    outputFile.close();
    cout << "Du lieu da duoc ma hoa va ghi vao tep " << outputFileName << endl;
}

int main() {
    string inputFileName = "merged_test_file.txt";
    string outputFileName = "encrypted_test.txt";
    int n;
    cout << "Nhap gia tri n: ";
    cin >> n;

    encryptFile(inputFileName, outputFileName, n);

    system ("pause");
}
