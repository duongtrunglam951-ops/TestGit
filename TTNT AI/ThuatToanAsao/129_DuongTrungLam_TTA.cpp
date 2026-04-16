#include <iostream>
#include <fstream>
#include <vector>
#include <queue>
#include <unordered_map>
#include <climits>
#include <algorithm>

using namespace std;

struct Edge {
    int to, weight;
};

struct Node {
    int id, g, f;
    bool operator>(const Node &other) const {
        return f > other.f;
    }
};

unordered_map<int, vector<Edge>> graph;
unordered_map<int, int> heuristic;

vector<int> a_star(int start, int goal, int &path_cost) {
    priority_queue<Node, vector<Node>, greater<Node>> openSet;
    unordered_map<int, int> cameFrom;
    unordered_map<int, int> gScore;
    
    openSet.push({start, 0, heuristic[start]});
    gScore[start] = 0;

    while (!openSet.empty()) {
        Node current = openSet.top();
        openSet.pop();

        if (current.id == goal) {
            vector<int> path;
            path_cost = gScore[goal];
            for (int at = goal; at != start; at = cameFrom[at]) {
                path.push_back(at);
            }
            path.push_back(start);
            reverse(path.begin(), path.end());
            return path;
        }

        for (auto &edge : graph[current.id]) {
            int tentative_gScore = gScore[current.id] + edge.weight;
            if (!gScore.count(edge.to) || tentative_gScore < gScore[edge.to]) {
                cameFrom[edge.to] = current.id;
                gScore[edge.to] = tentative_gScore;
                int fScore = tentative_gScore + heuristic[edge.to];
                openSet.push({edge.to, tentative_gScore, fScore});
            }
        }
    }
    return {};
}

int main() {
    ifstream file("graph2.txt");
    int n, m;
    file >> n >> m;
    
    int start, goal;
    file >> start >> goal;
    
    for (int i = 0; i < m; ++i) {
        int u, v, w;
        file >> u >> v >> w;
        graph[u].push_back({v, w});
        graph[v].push_back({u, w}); 
    }
    
    for (int i = 1; i <= n; ++i) {
        file >> heuristic[i];
    }
    file.close();
    
    int path_cost = 0;
    vector<int> path = a_star(start, goal, path_cost);
    
    if (path.empty()) {
        cout << "Không tìm thấy đường đi!" << endl;
    } else {
        cout << "Đường đi ngắn nhất: ";
        for (int node : path) {
            cout << node << " ";
        }
        cout << "\nChiều dài đường đi: " << path_cost << endl;
    }
    system("Pause");
}
