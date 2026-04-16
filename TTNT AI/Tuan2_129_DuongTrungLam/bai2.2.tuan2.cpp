#include <bits/stdc++.h>
using namespace std;

const int INF = 1e9;
const int MAX_N = 20;
int n;
int cost[MAX_N][MAX_N];
int dp[MAX_N][1 << MAX_N];

int tsp(int city, int mask) {
    if (mask == (1 << n) - 1) {
        return cost[city][0] ? cost[city][0] : INF;
    }
    
    if (dp[city][mask] != -1) return dp[city][mask];

    int ans = INF;
    for (int next = 0; next < n; next++) {
        if (!(mask & (1 << next)) && cost[city][next]) {
            ans = min(ans, cost[city][next] + tsp(next, mask | (1 << next)));
        }
    }
    
    return dp[city][mask] = ans;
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

    memset(dp, -1, sizeof(dp));
    
    int result = tsp(0, 1);

    cout << "Chi phí hành trình thấp nhất: " << result << endl;
    system ("pause");
}
