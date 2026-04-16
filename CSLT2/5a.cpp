#include <iostream>
using namespace std;

int main(){
    int n , s = 0;
    cout << "Nhap so n muon check : ";
    cin >> n;
    for (int i = 1 ; i <= n/2 ; i++){
        if (n % i == 0){
            s += i;
        }
    }
    if (s == n){
        cout << n << " la so hoan chinh \n";
    } else {
        cout << n << " la so hoan chinh \n";
    }
    system ("pause");
}