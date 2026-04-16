#include <iostream>
using namespace std;

void swapcot(int a[100][100], int dong , int cot , int cot1 , int cot2){
    for(int i = 0 ; i < dong ; i++ ){
        int temp = a[i][cot1];
        a[i][cot1] = a[i][cot2];
        a[i][cot2] = temp;
    }
}

int main(){
    int dong , cot;
    cout << "Nhap dong va cot lan luot : ";
    cin >> dong >> cot;

    int a[100][100];

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << "a[" <<i<<"]["<<j<<"] : ";
            cin >> a[i][j];
        }
    }

    int cot1 , cot2;
    cout << "Nhap chi so cot 1 can hoan doi : ";
    cin >> cot1;
    cout << "Nhap chi so cot 2 can hoan doi : ";
    cin >> cot2;

    if(cot1 < 0 || cot1 >= cot || cot2 < 0 || cot2 >= cot){
         cout << "Chi so cot khong hop le!" << endl;
        return 1;
    }

    swapcot(a , dong , cot , cot1 , cot2);

    for(int i = 0 ; i < dong ; i++){
        for(int j = 0 ; j < cot ; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }

    system("Pause");
}