#include <iostream>
using namespace std;

int gt (int n){
    if ( n == 0 ){
        return 1;
    }
    return n * gt ( n - 1);
}

int main (){
    int n;
    cout << "Nhap so giai thua muon tim :";
    cin >> n;
    gt(n);
    cout << "Dap an la : "<< gt(n) << endl;
    system ("Pause");
    }