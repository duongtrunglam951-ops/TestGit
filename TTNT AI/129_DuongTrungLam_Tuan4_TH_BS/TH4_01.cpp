#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
using namespace std;


struct Vertex {
    int id;
    int degree;
    Vertex(int id, int degree) : id(id), degree(degree) {}
    bool operator<(const Vertex& other) const {
        return degree > other.degree;
    }
};
bool readFile(const string& filename, int& n, vector<vector<bool>>& c) {
    ifstream inFile(filename);
    if (!inFile.is_open()) {
        cout << "Khong the mo file " << filename << " de doc!\n";
        return false;
    }
    inFile >> n;
    c.resize(n, vector<bool>(n, false));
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
    if (outFile.is_open()) {
        outFile << "So mau su dung: " << numColors << "\n";
        outFile << "Mau cua cac dinh:\n";
        for (int i = 0; i < colors.size(); ++i) {
            outFile << "Dinh " << i << ": Mau " << colors[i] << "\n";
        }
        outFile.close();
    }
    else {
        cerr << "Khong the mo file " << filename << " de ghi!\n";
    }
}
int welshPowell(int n, const vector<vector<bool>>& c) {
    vector<Vertex> vertices;
    for (int i = 0; i < n; ++i) {
        int degree = 0;
        for (int j = 0; j < n; ++j)
            if (c[i][j])
                ++degree;
        vertices.push_back(Vertex(i, degree));
    }
    stable_sort(vertices.begin(), vertices.end());
    vector<int> colors(n, 0);
    int color = 1;
    bool all_colored, can_color;
    while (true) {
        all_colored = true;
        for (const Vertex& vertex : vertices) {
            if (!colors[vertex.id]) {
                can_color = true;

                for (int i = 0; i < n; ++i) {
                    if (c[vertex.id][i] && colors[i] == color) {
                        can_color = false;
                        break;
                    }
                }
                if (can_color) {
                    colors[vertex.id] = color;
                    all_colored = false;
                }
            }
        }
        if (all_colored)
            break;

        ++color;
    }
    writeFile("output.txt", color - 1, colors);
    return color - 1;
}


int main() {
    int n;
    vector<vector<bool>> c;
    if (!readFile("color4.txt", n, c)) {
        return 1;
    }
    int numColors = welshPowell(n, c);
    cout << "So mau su dung: " << numColors << "\n";
    cout << "Mau cua cac dinh:\n";
    for (int i = 0; i < n; ++i) {
        cout << "Dinh " << i+1 << ": Mau " << numColors << "\n";
    }
    system ("pause");
}