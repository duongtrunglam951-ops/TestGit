#include <iostream>
using namespace std;

int n , m;
int a[1001][1001];

int main(){
    cin >> n >> m;
    for (int i = 0 ; i < m ; i++ ){
        int x , y; cin >> x >> y;
        a[x][y] = 1;
    }
    for ( int i = 1 ; i <= n ; i++){
        int banra = 0;
        int banvao = 0;
        for ( int j = 1 ; j <= n ; j++){
            banra += a[i][j];
        }
        for ( int j = 1 ; j <= n ; j++){
            banvao += a[j][i];
        }
    cout << "Dinh " << i << " ban bac ra = " << banra << " , ban bac vao = " << banvao << endl;
    }
    system ("pause");
}