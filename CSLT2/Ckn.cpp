#include <iostream>
using namespace std;

int C(int n , int k){
    if (k == 0 || k == n){
        return 1;
    } else {
        return C(n-1 , k) + C(n-1,k-1);
    }
}
int main(){
    int n;
    int k;
    int ham;
    cout << "Nhap k = ";
    cin >> k;
    cout << "Nhap n = ";
    cin >> n;
    while ( k > n){
        cout << "Nhap lai k : ";
        cin >> k;
    }
    ham = C(n,k);
    cout << n << " C " << k << " = " << ham << endl;
    system ("pause");
}