#include <iostream>
using namespace std;

int main(){
    cout <<"Chuong trinh ve hinh vuong \n";
    int n;
    int m;
    cout <<"Nhap so hang ban muon ve : ";
    cin >> n;
    cout <<"Nhap so * ban muon them : ";
    cin >> m;
    for (int i = 1 ; i <= n ; i++){
        for (int j = 1 ; j <= m ; j++){
            cout << "*";
        }
        cout << endl;
    }
    system ("pause");
}