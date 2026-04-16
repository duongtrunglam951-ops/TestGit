#include <iostream>
#include <fstream>
#include <string>
#include <cctype>

using namespace std;

bool isVowel(char c) {
    c = tolower(c);
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

int main() {
    string inputFileName = "merged_test_file.txt";
    string outputFileName = "Exercise 4.17.txt";

    ifstream inputFile(inputFileName);
    if (!inputFile.is_open()) {
        cout << "Khong the mo tep " << inputFileName << endl;
        return 1;
    }

    int numLines = 0;
    int numWords = 0;
    int numVowels = 0;
    int numConsonants = 0;
    string line;
    while (getline(inputFile, line)) {
        ++numLines;

        string word;
        for (char c : line) {
            if (isspace(c)) {
                ++numWords;
            } else if (isalpha(c)) {
                if (isVowel(c)) {
                    ++numVowels;
                } else {
                    ++numConsonants;
                }
            }
        }
        // Đếm từ cuối cùng trong dòng
        if (!line.empty() && !isspace(line.back())) {
            ++numWords;
        }
    }

    inputFile.close();

    ofstream outputFile(outputFileName);
    if (!outputFile.is_open()) {
        cout << "Khong the tao hoac mo tep " << outputFileName << endl;
        return 1;
    }

    outputFile << "Number of lines: " << numLines << endl;
    outputFile << "Number of words: " << numWords << endl;
    outputFile << "Number of vowels: " << numVowels << endl;
    outputFile << "Number of consonants: " << numConsonants << endl;

    cout << "Ket qua da duoc ghi vao file " << outputFileName << endl;

    outputFile.close();

    system ("pause");
}
