#include <iostream>
using namespace std;

int main (){
    cout << "Chuong trinh tong cac so le \n";
    int n;
    int sum = 0;
    cout << "Nhap n : ";
    cin >> n;
    cout << "Cac so le la : ";
    for (int i = 1 ; i <= n ; i++){
        if ( i % 2 == 1){
            cout << i << " ";
            sum += i;
        }
    }
    cout << endl;
    cout << "Tong cac so le = " << sum << endl;
    system ("pause");
}