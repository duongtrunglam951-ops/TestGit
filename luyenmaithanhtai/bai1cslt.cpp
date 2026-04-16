#include <iostream>
using namespace std;

bool checknt(int n){
    if ( n < 2 ){
        return false;
    } else {
        for ( int i = 2 ; i * i <= n ; i++){
            if ( n % i == 0){
                return false;
            }
        }
    }
    return true;
}

int main(){
    int n;
    cout << "Nhap tong so nguyen n : ";
    cin >> n;
    int dem = 0;
    for ( int i = 1 ; i <= n ; i++){
        if(checknt(i)){
            dem++;
        }
    }
    cout << dem << endl;
    system ("pause");
}