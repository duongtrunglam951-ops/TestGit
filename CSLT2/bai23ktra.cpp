#include <iostream>
using namespace std;

int main(){
    int dong ,cot;
    cout << "Nhap dong va cot cho mang : ";
    cin >> dong >> cot;
    int a[100][100];

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << "a[" <<i<<"]["<<j<<"] : ";
            cin >> a[i][j];
        }
    }

    for(int i = 0 ; i < dong ; i++){
        int minDong = a[i][0];
        for(int j = 1 ; j < cot ; j++){
            if(a[i][j] < minDong){
                minDong = a[i][j];
            }
        }
        cout << "Dong " << i << " phan tu nho nhat la : " << minDong << endl;
    }

    for(int j = 0 ; j < cot ; j++){
        int maxCot = a[0][j];
        for(int i = 1 ; i < dong ; i++){
            if(a[i][j] > maxCot){
                maxCot = a[i][j];
            }
        }
        cout << "Cot " << j << " phan tu lon nhat la : " << maxCot << endl;
    }
    system("pause");
}