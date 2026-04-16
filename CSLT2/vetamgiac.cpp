#include <iostream>
using namespace std;

int main(){
    cout <<"Chuong trinh ve tam giac vuong \n";
    int n;
    cout <<"Nhap so hang muon ve : ";
    cin >> n;
    for (int i = 1 ; i <= n ; i++ ){
        for ( int j = 1 ; j <= i ; j++ ){
            cout << "*";
        }
        cout << endl;
    }
    system ("pause");
}