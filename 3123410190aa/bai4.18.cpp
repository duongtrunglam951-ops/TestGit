#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

bool isEndOfSentence(char c) {
    return (c == '.' || c == '!' || c == '?');
}

int main() {
    string inputFileName = "merged_test_file.txt";
    string outputFileName = "Exercise 4.18.txt";

    ifstream inputFile(inputFileName);
    if (!inputFile.is_open()) {
        cout << "Khong the mo tep " << inputFileName << endl;
        return 1;
    }

    ofstream outputFile(outputFileName);
    if (!outputFile.is_open()) {
        cout << "Khkhong the tao hoac mo tep " << outputFileName << endl;
        return 1;
    }

    bool capitalizeNext = true;
    char c;
    while (inputFile.get(c)) {
        if (capitalizeNext && isalpha(c)) {
            c = toupper(c);
            capitalizeNext = false;
        } else if (isEndOfSentence(c) || c == '\n') {
            capitalizeNext = true;
        } else {
            c = tolower(c);
        }
        outputFile << c;
    }

    inputFile.close();
    outputFile.close();

    cout << "Noi dung trong file da duoc dieu chinh va ghi vao tep " << outputFileName << endl;

    system ("pause");
}
