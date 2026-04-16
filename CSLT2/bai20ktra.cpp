#include <iostream>
using namespace std;

int main(){
    int dong;
    cout << "Nhap dong : ";
    cin >> dong;

    int cot;
    cout << "Nhap cot : ";
    cin >> cot;

    int a[100][100];

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << "a[" <<i<<"][" <<j<< "] : ";
            cin >> a[i][j];
        }
    }
    int tong = 0;
    for(int i = 0 ; i < dong ; i++){
        tong += a[i][dong - i - 1];
    }

    cout << "Tong so luong phan tu co trong mang la : " << tong << endl;
    system("pause");
}