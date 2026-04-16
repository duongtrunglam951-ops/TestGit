#include <iostream>
using namespace std;

void SortCot(int a[100][100] , int dong , int cot){
    for(int i = 0 ; i < dong - 1 ;i++){
        for(int j = i + 1 ; j < dong ; j++){
            if(a[i][cot] > a[j][cot]){
                int temp = a[i][cot];
                a[i][cot] = a[j][cot];
                a[j][cot] = temp;
            }
        }
    }
}

int main(){
    int dong , cot;
    cout << "Nhap dong va cot : ";
    cin >> dong >> cot;
    int a[100][100];
    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ;j++){
            cout << "a[" <<i<<"][" <<j<<"] : ";
            cin >> a[i][j];
        }
    }

    for(int j = 0 ; j < cot ; j++){
        SortCot(a , cot , j);
    }
    
    cout << "Mang da duoc sap xep tang dan theo cot : " << endl;
    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ;j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    system("pause");
}