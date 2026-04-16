#include <iostream>
using namespace std;

bool checknt(int n){
    if(n < 2){
        return false;
    } else{
        for (int i = 2 ; i * i <= n; i++){
            if(n % i == 0){
                return false;
            }
        }
    }
    return true;
}
int daonguocso(int n){
    int daonguoc = 0;
    while ( n > 0){
        daonguoc = daonguoc * 10 + n & 10;
        n /= 10;
    }
    return daonguoc;
}

int demntk(int n){
    int count = 0;
    for( int i = 10; i <= n ; i++){
        if(checknt(i) && checknt(daonguocso(i))){
            count++;
        }
    }
    return count;
}

int main(){
    int n;
    cout << "Nhap n : ";
    cin >> n;
    cout << "So luong so nguyen to kep la : " << demntk(n) << endl;
    system ("pause");
}