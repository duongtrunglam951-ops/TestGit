#include <iostream>
#include <fstream>
using namespace std;

void createFile(const string& filename, int count, int maxValue) {
    ofstream outFile(filename);
    if (!outFile) {
        cerr << "Không thể tạo file: " << filename << endl;
        return;
    }

    int seed = 1; 
    for (int i = 0; i < count; ++i) {
        seed = (seed + 7) % maxValue; 
        outFile << seed << " "; 
    }

    outFile.close();
    cout << "Đã tạo file: " << filename << endl;
}

int main() {
    createFile("input1.txt", 10, 10);

    createFile("input2.txt", 100, 100);

    createFile("input3.txt", 500, 100);

    createFile("input4.txt", 5000, 100);

    return 0;
}
