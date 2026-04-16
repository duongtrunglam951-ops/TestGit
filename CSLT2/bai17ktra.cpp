#include <iostream>
using namespace std;

int main(){
    int dong , cot;
    cout << "Nhap dong va cot lan luot cho 2 mang : ";
    cin >> dong >> cot;

    int a[dong][cot] , b[dong][cot];

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << "a[" << i << "][" << j << "] : ";
            cin >> a[i][j];
        }
    }

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << "b[" << i << "][" << j << "] : ";
            cin >> b[i][j];
        }
    }

    int c[dong][cot];
    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            c[i][j] = a[i][j] + b[i][j];
        }
    }
    cout << "Tong cua 2 ma tran la : " << endl;
     for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
    system("pause");
}