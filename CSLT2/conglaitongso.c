#include <iostream>
using namespace std;

int main(){
    cout << "Chuong trinh tinh tong tu 1 den n \n";
    int n;
    cout << "Nhap n : ";
    cin >> n;
    int sum = 0;
    for ( int i = 1 ; i <= n ; i++){
        sum += i;
    }
    cout << "Tong = " << sum << endl;
    system ("pause");
}