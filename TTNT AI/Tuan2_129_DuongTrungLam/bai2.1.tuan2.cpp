#include <bits/stdc++.h>
using namespace std;

const int MAX_N = 20;
int n;
int cost[MAX_N][MAX_N];
bool visited[MAX_N];
int min_cost = INT_MAX;
vector<int> best_path, current_path;

void tsp(int city, int count, int current_cost, int start) {
    if (count == n && cost[city][start]) { 
        int total_cost = current_cost + cost[city][start];
        if (total_cost < min_cost) {
            min_cost = total_cost;
            best_path = current_path;
            best_path.push_back(start);
        }
        return;
    }

    for (int next = 0; next < n; next++) {
        if (!visited[next] && cost[city][next]) {
            visited[next] = true;
            current_path.push_back(next);
            tsp(next, count + 1, current_cost + cost[city][next], start);
            visited[next] = false;
            current_path.pop_back();
        }
    }
}

int main() {
    ifstream file("tsp05.txt");
    if (!file) {
        cout << "Không thể mở file!\n";
        return 1;
    }

    file >> n;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            file >> cost[i][j];

    file.close();

    memset(visited, false, sizeof(visited));
    
    visited[0] = true;
    current_path.push_back(0);
    tsp(0, 1, 0, 0);

    cout << "Hành trình tối ưu: ";
    for (int i = 0; i < best_path.size(); i++) {
        cout << best_path[i] + 1; 
        if (i != best_path.size() - 1) cout << " -> ";
    }
    cout << "\nChi phí tối thiểu: " << min_cost << endl;

    system ("pause");
}
