#include <iostream>
#include <fstream>
#include <sstream>
#include <vector>

using namespace std;

vector<string> parseCSVLine(const string& line) {
    vector<string> columns;
    stringstream ss(line);
    string column;
    while (getline(ss, column, ',')) {
        columns.push_back(column);
    }
    return columns;
}

void displayTable(const vector<vector<string>>& data) {
    if (data.empty()) {
        cout << "Không có dữ liệu để hiển thị." << endl;
        return;
    }

    int numColumns = data[0].size();

    // Xác định độ rộng của mỗi cột
    vector<int> columnWidths(numColumns, 0);
    for (const auto& row : data) {
        for (int i = 0; i < numColumns; ++i) {
            columnWidths[i] = max(columnWidths[i], static_cast<int>(row[i].size()));
        }
    }

    for (const auto& row : data) {
        for (int i = 0; i < numColumns; ++i) {
            cout << row[i];
            cout.width(columnWidths[i] + 2 - row[i].size());
            cout << " ";
        }
        cout << endl;
    }
}

int main() {
    string fileName = "Exercise 4.14.csv";
    ifstream file(fileName);
    if (!file.is_open()) {
        cout << "Không thể mở tệp " << fileName << endl;
        return 1;
    }

    vector<vector<string>> data; // Vector để lưu dữ liệu từ tệp CSV

    string line;
    while (getline(file, line)) {
        data.push_back(parseCSVLine(line));
    }

    file.close();

    displayTable(data);

    system ("pause");
}
