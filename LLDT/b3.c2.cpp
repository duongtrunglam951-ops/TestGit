#include <iostream>
using namespace std;

int n, m;
int a[1001][1001];

int main() {
    cin >> n >> m;

    for (int i = 0; i < m; i++) {
        int u, v;
        cin >> u >> v;
        a[u][v] = a[v][u] = 1;  
    }

    for (int i = 1; i <= n; i++) {
        int degree = 0;
        for (int j = 1; j <= n; j++) {
            degree += a[i][j]; 
        }
        cout << "Bac cua dinh " << i << " la: " << degree << endl;
    }

    system ("pause");
}
