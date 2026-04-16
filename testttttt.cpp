#include <iostream>
#include <cmath>
using namespace std;
#define maxm 30
#define maxn 30
void input_array(int a[maxm][maxn], int &m, int &n)
{
    cin >> m >> n;
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
            cin >> a[i][j];
    }
}
void output_array(int a[maxm][maxn], int m, int n)
{
    cout << m << " " << n << "\n";
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << "\n";
    }
}
int max_array(int a[maxm][maxn], int m, int n)
{
    int max = a[1][1];
    for (int i = 1; i <= m; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if ( max < a[i][j])
                 max=a[i][j];
        }
    }   return max;
}
int main()
{
    int a[maxm][maxn];
    int m, n = 0;
    input_array(a, m, n);
    output_array(a, m, n);
    cout << max_array(a,m,n) << endl;
    system("pause");
}