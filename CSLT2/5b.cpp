#include <iostream>
#include <math.h>
using namespace std;
int main(){
    int n;
    cout << "Nhap so n : ";
    cin >> n;
    if(sqrt(n)==int(sqrt(n))){
        cout << n << " la so chinh phuong";
    } else {
        cout << n << " khong phai so chinh phuong";
    }
    cout << endl;
    system ("Pause");
}