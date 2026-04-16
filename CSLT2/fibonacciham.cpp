#include <iostream>
using namespace std;

int f(int n){
    if(n == 1 || n == 2){
        return 1;
    } else {
        return f(n-1) + f(n-2);
    }
}

int main(){
    int n ;
    cout <<"Nhap so n : ";
    cin >> n;
    cout << "So fibonacci cua " << n << " la : " << f(n) << endl;
    system ("pause");
}