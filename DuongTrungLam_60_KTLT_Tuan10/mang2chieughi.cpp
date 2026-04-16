#include <iostream>
#include <fstream>
using namespace std;

const int dong = 1000;
const int cot = 1000;
int a[dong][cot];
int m , n;

int main (){
    cout << "Nhap so dong : ";
    cin >> m;
    cout << "Nhap so cot : ";
    cin >> n;
    
    cout << "Cac phan tu co trong ma tran : " << endl;
    for ( int i = 0 ; i < m ; i ++ ){
        for ( int j = 0 ; j < n ; j++){
            cout << "a[" << i << "][" << j << " ] = " ;
            cin >> a[i][j];
        }
    }
    ofstream ghi("input22.txt");
    if (!ghi){
        cout << "Khong the ghi ra file ! " << endl;
        return 1;
    }
    ghi << m << " " << n << endl;
    for(int i = 0 ; i < m ; i++ ){
        for ( int j = 0 ; j < n ; j ++ ){
            ghi << a[i][j] << " ";
        }
        ghi << endl;
    }
    cout << "Da ghi ra file ma tran thanh cong ! " << endl;
    system ("pause");
}