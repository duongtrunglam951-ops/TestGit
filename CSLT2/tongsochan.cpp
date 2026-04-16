#include <iostream>
using namespace std;

int main(){
    cout << "Chuong trinh tong so chan \n";
    int n;
    int sum = 0;
    cout <<"Nhap n : ";
    cin >> n;
    for ( int i = 1 ; i <= n ; i++){
        if( i % 2 == 0){
            cout << i << " ";
            sum += i;
        }
    }
    cout << endl;
    cout << "Tong cac so chan = " << sum << endl;
    system ("pause");
}