#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>

using namespace std;

int greedyAssignment(const string &filename) {
    ifstream file(filename);
    if (!file) {
        cerr << "Không thể mở file!\n";
        return -1;
    }

    int n;
    file >> n; 

    vector<int> costs(n);
    for (int i = 0; i < n; i++) {
        file >> costs[i]; 
    }
    file.close();

    
    sort(costs.begin(), costs.end());

    
    int minTotalCost = 0;
    for (int i = 0; i < n; i++) {
        minTotalCost += costs[i];
    }

    return minTotalCost;
}

int main() {
    string filename = "assignment.txt";
    int result = greedyAssignment(filename);
    
    if (result != -1) {
        cout << result << endl;
    }
    
    system("pause");
}
