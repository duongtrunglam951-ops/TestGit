#include <iostream>
using namespace std;

long giaithua(int n){
    if(n == 0 || n == 1){
        return 1;
    } else {
        return n * giaithua(n-1);
    }
}

int main(){
    int n;
    cout << "Nhap so n : ";
    cin >> n;
    cout <<"Giai thua cua so " << n << " la : " << giaithua(n) << endl;
    system ("pause");
}