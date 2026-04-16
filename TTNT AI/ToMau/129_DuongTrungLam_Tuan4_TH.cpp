#include <iostream>
#include <vector>
#include <set>
#include <algorithm>
#include <fstream>

using namespace std;

class Graph {
private:
    int V; // Số đỉnh
    vector<vector<int>> adj; // Ma trận kề
    vector<int> color; // Mảng lưu màu của các đỉnh
    int numColors; // Số màu cần sử dụng

public:
    Graph(int V) : V(V), numColors(0) {
        adj.resize(V, vector<int>(V, 0));
        color.resize(V, -1);
    }

    void addEdge(int u, int v) {
        adj[u][v] = 1;
        adj[v][u] = 1;
    }

    int getSaturationDegree(int v) {
        set<int> usedColors;
        for (int i = 0; i < V; i++) {
            if (adj[v][i] == 1 && color[i] != -1) {
                usedColors.insert(color[i]);
            }
        }
        return usedColors.size();
    }

    void DSATUR_Coloring() {
        vector<int> degree(V, 0);
        for (int i = 0; i < V; i++) {
            for (int j = 0; j < V; j++) {
                if (adj[i][j] == 1) {
                    degree[i]++;
                }
            }
        }

        vector<bool> availableColors(V, false);

        for (int iter = 0; iter < V; iter++) {
            int maxSaturation = -1, maxDegree = -1, vertex = -1;
            
            for (int i = 0; i < V; i++) {
                if (color[i] == -1) {
                    int saturation = getSaturationDegree(i);
                    if (saturation > maxSaturation || (saturation == maxSaturation && degree[i] > maxDegree)) {
                        maxSaturation = saturation;
                        maxDegree = degree[i];
                        vertex = i;
                    }
                }
            }
            
            fill(availableColors.begin(), availableColors.end(), false);
            for (int i = 0; i < V; i++) {
                if (adj[vertex][i] == 1 && color[i] != -1) {
                    availableColors[color[i]] = true;
                }
            }
            
            int chosenColor = 0;
            while (availableColors[chosenColor]) {
                chosenColor++;
            }
            color[vertex] = chosenColor;
            numColors = max(numColors, chosenColor + 1);
        }

        cout << "Coloring result:\n";
        for (int i = 0; i < V; i++) {
            cout << "Vertex " << i << " -> Color " << color[i] << "\n";
        }
        cout << "Total colors used: " << numColors << "\n";
    }
};

int main() {
    ifstream infile("color4.txt");
    if (!infile) {
        cerr << "Error opening file!" << endl;
        return 1;
    }
    
    int V;
    infile >> V;
    Graph g(V);
    
    for (int i = 0; i < V; i++) {
        for (int j = 0; j < V; j++) {
            int value;
            infile >> value;
            if (value == 1) {
                g.addEdge(i, j);
            }
        }
    }
    
    infile.close();
    
    g.DSATUR_Coloring();
    system("pause");
}
