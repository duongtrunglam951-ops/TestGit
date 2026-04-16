#include <iostream>
using namespace std;

bool kiemtra (int n){
    if ( n <=1 ){
        return false;
    }
    for ( int i = 2 ; i * i <= n ; i++){
        if ( n%i==0 ){
            return false;
        } 
    }
         return true;

}    
int main () {
    int n;
    cout << " nhap so muon kiem tra : ";
    cin >> n;
    if (kiemtra(n)){
        cout << n << " la so nguyen to " << endl;
    } else {
        cout << n << " khong phai la so nguyen to " << endl;
    }
    system ("pause");
}