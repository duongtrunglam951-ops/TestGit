#include <iostream>
using namespace std;
int main (){
    long n;
    int d = 1;
    cout << "Nhap vao so n = ";
    cin >> n;
    for (long i = 1 ; i <= n/2 ; i++){
        if (n % i == 0){
            d++;
        }
    }
    cout << "So luong uoc so cua so n : "<< d << endl;
    system ("pause");
}