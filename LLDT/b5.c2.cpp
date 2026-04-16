#include <iostream>
using namespace std;

int n , m ;
int a[1001][1001];

int main(){
    cin >> n >> m;

    for (int i = 0 ; i < m ; i++ ){
        int x , y; cin >> x >> y;
        a[x][y] = a[y][x] = 1;
    }

int min = n;

    for (int i = 1 ; i <= n ; i++ ){
        int dem = 0 ;
        for ( int j = 1 ; j <= n ; j++){
            dem += a[i][j];
        }
            if (dem < min){
                min = dem;
        }
    } 
    cout << "Bac nho nhat cua dinh trong do thi la : " << min << endl;
    system ("pause");
}