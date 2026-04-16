#include <iostream>
using namespace std;

int main(){
    cout <<"Chuong trinh ve tam giac nguoc \n";
    int n;
    cout <<"Nhap so hang ban muon ve : ";
    cin >> n;
    for (int i = n; i >= 1; i-- ){
        for ( int j = 1 ; j <= i ; j++){
            cout << "*";
        }
        cout << endl;
    }
    system ("pause");
}