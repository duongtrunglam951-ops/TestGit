#include <iostream>
#include <fstream>
#include <string>
#include <vector>

using namespace std;

void mergeFiles(const string& sourceFileName, ofstream& destFile) {
    ifstream sourceFile(sourceFileName);
    string line;
    if (sourceFile.is_open()) {
        while (getline(sourceFile, line)) {
            destFile << line << endl;
        }
        sourceFile.close();
    } else {
        cout << "Không thể mở tệp " << sourceFileName << endl;
    }
}

int main() {
    vector<string> inputFiles = {"File1.txt", "File2.txt", "File3.txt", "File4.txt"};
    ofstream mergedFile("merged_test_file.txt");

    if (!mergedFile.is_open()) {
        cout << "Không thể tạo hoặc mở tệp đích!" << endl;
        return 1;
    }

    for (const auto& inputFile : inputFiles) {
        mergeFiles(inputFile, mergedFile);
    }

    mergedFile.close();

    cout << "Files merged successfully." << endl;

    system ("pause");
}
