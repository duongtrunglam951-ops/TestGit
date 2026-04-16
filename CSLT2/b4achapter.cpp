#include <iostream>
using namespace std;
int main(){
    int n;
    cout <<"Nhap so nguyen n : ";
    cin >> n;
    
    cout <<"Chu so cua n theo chieu nguoc lai : ";
    if (n == 0){
        cout << "0";
    } else{
        while ( n > 0 ){
            cout << n % 10;
            n /= 10;
        }
    }
    cout << endl;
    system ("pause");
}