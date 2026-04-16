#include <iostream>
using namespace std;

int main(){
    cout <<"Chuong trinh in ra nhung so le \n";
    int n;
    cout <<"Nhap n : ";
    cin >> n;
    for ( int i = 1 ; i <= n ; i++){
        if (i % 2 == 1){
            cout << i << " ";
        }
    }
    cout << endl;
    system ("pause");
}