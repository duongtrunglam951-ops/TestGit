#include <iostream>
#include <fstream>
#include <string>

using namespace std;

void splitFile(const string& sourceFileName, const string& outputPrefix, const int chunkSize) {
    ifstream sourceFile(sourceFileName, ios::binary);
    if (!sourceFile.is_open()) {
        cout << "Không thể mở tệp " << sourceFileName << endl;
        return;
    }

    int fileCount = 0;
    char buffer[chunkSize];
    while (!sourceFile.eof()) {
        sourceFile.read(buffer, chunkSize);
        int bytesRead = sourceFile.gcount();
        if (bytesRead > 0) {
            string outputFileName = outputPrefix + to_string(fileCount) + ".txt";
            ofstream outputFile(outputFileName, ios::binary);
            if (!outputFile.is_open()) {
                cout << "Khong the mo tep " << outputFileName << endl;
                return;
            }
            outputFile.write(buffer, bytesRead);
            outputFile.close();
            ++fileCount;
        }
    }

    sourceFile.close();
    cout << "So luong tep ket qua sau khi chia : " << fileCount << endl;
}

int main() {
    string sourceFileName = "merged_test_file.txt";
    int chunkSize;
    cout << "Nhap kich thuoc moi tep (byte): ";
    cin >> chunkSize;
    splitFile(sourceFileName, "split_file_", chunkSize);
    system ("pause");
}
