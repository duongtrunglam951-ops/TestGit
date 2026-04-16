#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int findStringInFile(const string& fileName, const string& searchString) {
    ifstream file(fileName);
    if (!file.is_open()) {
        cout << "Khong the mo tep " << fileName << endl;
        return -1;
    }

    string line;
    int lineNumber = 0;
    while (getline(file, line)) {
        ++lineNumber;
        if (line.find(searchString) != string::npos) {
            file.close();
            return lineNumber;
        }
    }

    file.close();
    return -1;
}

int main() {
    string fileName = "merged_test_file.txt";
    string searchString;
    cout << "Nhap chuoi can tim : ";
    getline(cin, searchString);
    int lineNumber = findStringInFile(fileName, searchString);
    if (lineNumber != -1) {
        cout << "\"" << searchString << "\" xuat hien trong dong: " << lineNumber << endl;
    } else {
        cout << "\"" << searchString << "\" khong duoc tim thay trong tep." << endl;
    }
    system ("pause");
}
