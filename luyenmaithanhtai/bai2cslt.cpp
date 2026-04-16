#include <iostream>
using namespace std;

void checkthuasont(int n){
    for ( int i = 2 ; i * i <= n ; i++){
        while ( n % i == 0){
            cout << i << " ";
            n /= i;
        }
    }

    if ( n > 1 ){
        cout << n;
    }
    cout << endl;
}
int main(){
    int n;
    cout << "Nhap so ban muon check : ";
    cin >> n;


    cout << "Thua so nguyen to cua so " << n << " la : ";
    checkthuasont(n);
    system ("pause");
}