#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void decryptFile(const string& inputFileName, const string& outputFileName, int n) {
    ifstream inputFile(inputFileName);
    if (!inputFile.is_open()) {
        cout << "Khong the mo tep " << inputFileName << endl;
        return;
    }

    ofstream outputFile(outputFileName);
    if (!outputFile.is_open()) {
        cout << "Khong the tao hoac mo tep " << outputFileName << endl;
        inputFile.close();
        return;
    }

    char ch;
    while (inputFile.get(ch)) {
        if (ch - n < 0) {
            outputFile.put(255); 
        } else {
            outputFile.put(ch - n);
        }
    }

    inputFile.close();
    outputFile.close();
    cout << "Du lieu da duoc giai ma va ghi vao tep  " << outputFileName << endl;
}

int main() {
    string inputFileName = "encrypted_test.txt";
    string outputFileName = "decrypted_test.txt";
    int n;
    cout << "Nhap gia tri n: ";
    cin >> n;

    decryptFile(inputFileName, outputFileName, n);

    system ("pause");
}
