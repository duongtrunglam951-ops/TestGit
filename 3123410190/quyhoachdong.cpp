#include <iostream>
using namespace std;

int knapsack(int W, int weights[], int values[], int n) {
    int dp[n+1][W+1];

    for (int i = 0; i <= n; ++i) {
        for (int w = 0; w <= W; ++w) {
            if (i == 0 || w == 0) {
                dp[i][w] = 0;
            } else if (weights[i - 1] <= w) {
                dp[i][w] = max(values[i - 1] + dp[i - 1][w - weights[i - 1]], dp[i - 1][w]);
            } else {
                dp[i][w] = dp[i - 1][w];
            }
        }
    }

    return dp[n][W];
}

int main() {
    int n; i
    int W; 

    cout << "Nhap so luong vat pham: ";
    cin >> n;

    int weights[n], values[n];

    for (int i = 0; i < n; ++i) {
        cout << "Nhap trong luong va gia tri cua vat pham " << i + 1 << ": ";
        cin >> weights[i] >> values[i];
    }

    cout << "Nhap trong luong toi da cua ba lo: ";
    cin >> W;

    cout << "Gia tri lon nhat co the dat duoc la: " << knapsack(W, weights, values, n) << endl;

    system ("pause");
}
