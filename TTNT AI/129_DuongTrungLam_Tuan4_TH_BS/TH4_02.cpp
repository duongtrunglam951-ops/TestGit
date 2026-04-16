#include <iostream>
#include <fstream>
#include <vector>
#include <set>

using namespace std;

bool readFile(const string& filename, int& n, vector<vector<bool>>& c) {
    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cerr << "Khong the mo file " << filename << " de doc!\n";
        return false;
    }
    
    inFile >> n;
    c.assign(n, vector<bool>(n, false));
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            int value;
            inFile >> value;
            c[i][j] = (value == 1);
        }
    }
    inFile.close();
    return true;
}

void writeFile(const string& filename, int numColors, const vector<int>& colors) {
    ofstream outFile(filename);
    if (!outFile.is_open()) {
        cerr << "Khong the mo file " << filename << " de ghi!\n";
        return;
    }
    outFile << "So mau su dung: " << numColors << "\n";
    outFile << "Mau cua cac dinh:\n";
    for (size_t i = 0; i < colors.size(); ++i) {
        outFile << "Dinh " << i << ": Mau " << colors[i] << "\n";
    }
    outFile.close();
}

int dsatur(int n, const vector<vector<bool>>& c) {
    vector<int> degrees(n, 0);
    vector<int> colors(n, -1);
    vector<set<int>> adjacentColors(n);
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (c[i][j]) degrees[i]++;
        }
    }
    
    int numColors = 0;
    for (int step = 0; step < n; ++step) {
        int maxSaturation = -1, maxDegree = -1, selectedVertex = -1;
        
        for (int i = 0; i < n; ++i) {
            if (colors[i] == -1) {
                int sat = adjacentColors[i].size();
                if (sat > maxSaturation || (sat == maxSaturation && degrees[i] > maxDegree)) {
                    maxSaturation = sat;
                    maxDegree = degrees[i];
                    selectedVertex = i;
                }
            }
        }
        
        if (selectedVertex == -1) break;
        
        set<int> usedColors;
        for (int i = 0; i < n; ++i) {
            if (c[selectedVertex][i] && colors[i] != -1) {
                usedColors.insert(colors[i]);
            }
        }
        
        int color = 1;
        while (usedColors.count(color)) {
            color++;
        }
        
        colors[selectedVertex] = color;
        numColors = max(numColors, color);
        
        for (int i = 0; i < n; ++i) {
            if (c[selectedVertex][i]) {
                adjacentColors[i].insert(color);
            }
        }
    }
    
    writeFile("output.txt", numColors, colors);
    return numColors;
}

int main() {
    int n;
    vector<vector<bool>> c;

    if (!readFile("color4.txt", n, c)) {
        return 1;
    }

    int numColors = dsatur(n, c);

    cout << "So mau su dung: " << numColors << "\n";
    cout << "Mau cua cac dinh:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Dinh " << i << ": Mau " << numColors << "\n";
    }
    system ("pause");
}
