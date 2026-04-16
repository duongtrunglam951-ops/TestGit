#include <iostream>
using namespace std;

int main(){
    int m;
    cout << "Nhap so dong cho mang : ";
    cin >> m;
    int n;
    cout << "Nhap so cot cho mang : ";
    cin >> n;
    int p;
    cout << "Nhap so cot cho mang B : ";
    cin >> p;

    int a[100][100] , b[100][100] , c[100][100];

    for(int i = 0 ; i < m ; i++){
        for(int j = 0 ; j < n ; j++){
            cout << "a[" << i << "] [" << j << "] : ";
            cin >> a[i][j];
        }
    }

    for(int i = 0 ; i < n ; i++){
        for(int j = 0 ; j < p ; j++){
            cout << "b[" << i << "] [" << j << "] : ";
            cin >> b[i][j];
        }
    }

    for(int i = 0 ; i < m ; i++){
        for(int j = 0 ; j < p ; j++){
            c[i][j] = 0;
            for(int k = 0 ; k < n ; k++){
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    for(int i = 0 ; i < m ; i++){
        for(int j = 0 ; j < p ; j++){
            cout << c[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");
}