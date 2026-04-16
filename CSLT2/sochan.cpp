#include <iostream>
using namespace std;

int main(){
    cout << "Chuong trinh in ra cac so chan \n";
    int n;
    cout <<"Nhap n : ";
    cin >> n;
    for ( int i = 1 ; i <= n ; i++ ){
        if ( i % 2 == 0){
            cout << i << " ";
        }
    }
    cout << endl;
    system ("pause");
}