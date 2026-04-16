#include <iostream>
using namespace std;

int n, m;
int a[1001][1001] = {0};  // Ma trận kề, khởi tạo tất cả bằng 0

int main() {
    // Nhập số đỉnh và số cạnh
    cin >> n >> m;

    // Nhập m cạnh và cập nhật ma trận kề
    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        a[u][v] = a[v][u] = 1;  // Đồ thị vô hướng nên a[u][v] = a[v][u]
    }

    // Tính và xuất bậc của từng đỉnh
    for (int i = 1; i <= n; i++) {
        int degree = 0;
        for (int j = 1; j <= n; j++) {
            degree += a[i][j];  // Đếm số 1 trên hàng i
        }
        cout << "Bac cua dinh " << i << " la: " << degree << endl;
    }

    return 0;
}
