#include <iostream>
using namespace std;

long giaithua(int n){
    if ( n == 0 || n == 1){
        return 1;
    } else{
        return n*giaithua(n-1);
    }
}

int main(){
    int a;
    cout << "Nhap so giai thua ban muon : ";
    cin >> a;
    cout <<"Giai thua cua so " << a << " la : " << giaithua(a) << endl;
    system("pause");
}