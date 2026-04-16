#include <iostream>
using namespace std;

#define V 5 // Số lượng đỉnh của đồ thị

// Hàm kiểm tra xem đỉnh v có thể được thêm vào chu trình Hamilton tại vị trí pos hay không
bool isSafe(int v, bool graph[V][V], int path[], int pos) {
    // Kiểm tra xem v có kề với đỉnh trước đó trong chu trình không
    if (!graph[path[pos - 1]][v]) {
        return false;
    }

    // Kiểm tra xem v đã có trong chu trình hay chưa
    for (int i = 0; i < pos; i++) {
        if (path[i] == v) {
            return false;
        }
    }

    return true;
}

// Hàm đệ quy để giải bài toán chu trình Hamilton
bool hamiltonianCycleUtil(bool graph[V][V], int path[], int pos) {
    // Nếu đã thêm đủ V đỉnh vào chu trình
    if (pos == V) {
        // Kiểm tra xem đỉnh cuối có kề với đỉnh đầu không
        if (graph[path[pos - 1]][path[0]]) {
            return true;
        }
        else {
            return false;
        }
    }

    // Thử tất cả các đỉnh (trừ đỉnh đầu)
    for (int v = 1; v < V; v++) {
        if (isSafe(v, graph, path, pos)) {
            path[pos] = v;

            // Gọi đệ quy để thêm các đỉnh tiếp theo
            if (hamiltonianCycleUtil(graph, path, pos + 1)) {
                return true;
            }

            // Nếu thêm đỉnh v không dẫn đến kết quả, loại bỏ đỉnh này (backtrack)
            path[pos] = -1;
        }
    }

    return false;
}

// Hàm tìm chu trình Hamilton
void hamiltonianCycle(bool graph[V][V]) {
    int path[V];
    for (int i = 0; i < V; i++) {
        path[i] = -1;
    }

    // Đỉnh đầu tiên của chu trình là đỉnh 0
    path[0] = 0;

    if (!hamiltonianCycleUtil(graph, path, 1)) {
        cout << "Không có chu trình Hamilton tồn tại\n";
        return;
    }

    // In ra chu trình Hamilton
    cout << "Chu trình Hamilton tồn tại: ";
    for (int i = 0; i < V; i++) {
        cout << path[i] << " ";
    }
    cout << path[0] << endl;
}

int main() {
    // Đồ thị ví dụ
    bool graph[V][V] = {
        {0, 1, 0, 1, 0},
        {1, 0, 1, 1, 1},
        {0, 1, 0, 0, 1},
        {1, 1, 0, 0, 1},
        {0, 1, 1, 1, 0}
    };

    hamiltonianCycle(graph);
    system("pause");
}
