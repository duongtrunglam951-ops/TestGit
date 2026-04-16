#include <iostream>
using namespace std;

void tinhtong(int a[100][100] , int b[100][100] , int c[100][100] , int m , int n){
    for (int i = 0 ; i < m ; i++ ){
        for ( int j = 0 ; j < n ; j++){
            c[i][j] = a[i][j] + b[i][j];
            cout << c[i][j] << " ";
        }
            cout << endl;
    }
}

int main(){
    int m , n;
    cout << "Nhap m dong : ";
    cin >> m;
    cout << "Nhap n cot : ";
    cin >> n;
    int a[100][100] , b[100][100] ,c[100][100];

    cout << "Nhap ma tran a : " << endl;
    for ( int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << "a[" << i <<"]" << "[" << j << "]" << " ";
            cin >> a[i][j];
        }
    }
    cout << "Mang ban da nhap la : " << endl;
    for ( int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << a[i][j] << " "; 
        }
        cout << endl;
    }

    int max = a[0][0];
    for ( int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
           if (a[i][j] > max){
            max = a[i][j];
           }
        }
    }
    cout << "So lon nhat trong ma tran a la : " << max << endl; 

    cout << "Nhap ma tran b : " << endl;
    for ( int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << "b[" << i <<"]" << "[" << j << "]" << " ";
            cin >> b[i][j];
        }
    }
    cout << "Mang ban da nhap la : " << endl;
    for ( int i = 0 ; i < m ; i++){
        for (int j = 0 ; j < n ; j++){
            cout << b[i][j] << " "; 
        }
        cout << endl;
    }
    cout << endl;
    cout << "Mang c la mang cong mang a va b : " << endl;
    tinhtong(a ,b , c,m,n);
    system ("pause");
}