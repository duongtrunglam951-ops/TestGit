#include <iostream>
#include <fstream>

using namespace std;

int main(int argc, char* argv[]) {
    if (argc != 3) {
        cout << "Thieu tham so. Su dung: ./program <file nguon> <file dich>" << endl;
        return 1;
    }

    ifstream sourceFile(argv[1]);
    if (!sourceFile) {
        cout << "Khong the mo file nguon: " << argv[1] << endl;
        return 1;
    }

    ofstream destFile(argv[2]);
    if (!destFile) {
        cout << "Khong the mo file dich: " << argv[2] << endl;
        return 1;
    }

    char ch;
    int charCount = 0;  
    while (sourceFile.get(ch)) {
        destFile.put(ch);
        charCount++;
    }

    sourceFile.close();
    destFile.close();

    cout << "Da sao chep " << charCount << " ky tu tu " << argv[1] << " sang " << argv[2] << endl;

    return 0;
}
