#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Nhap so n : ";
    cin >> n;
    if (n < 2){
        cout << "Khong phai la so nguyen to " << endl;
        return false;
    }
    for (int i = 2 ; i * i <= n ; i++){
        if (n % i == 0){
            return false;
        }
    }
    cout << n << " la so nguyen to " << endl;
    system ("pause");
}