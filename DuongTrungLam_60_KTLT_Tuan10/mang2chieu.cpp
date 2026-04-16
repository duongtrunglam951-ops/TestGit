#include <iostream>
#include <fstream>
using namespace std;

const int dong = 1000;
const int cot = 1000;
int m, n;
int a[dong][cot];

int tinhtong(int m , int n , int a[][cot]){
    int tong = 0 ;
    for ( int i = 0 ; i < m ; i ++){
        for (int j = 0 ; j < n ; j++){
            tong  += a[i][j];
        }
    }
    return tong;
}
int main()
{
    ifstream doc("input.txt");
    if (!doc){
        cout << "Khong the doc file ! "<< endl;
        return 1;
    }
    doc >> m >> n;
    for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            doc >> a[i][j];
        }
    }
cout << m << " " << n << endl;
for (int i = 0; i < m; i++)
    {
        for (int j = 0; j < n; j++)
        {
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

int tong = tinhtong(m , n , a);
cout << "tong cac phan tu torng mang la : "<< tong << endl;
    system("pause");
}