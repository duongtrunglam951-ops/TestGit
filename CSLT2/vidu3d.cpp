#include <iostream>
using namespace std;
int main (){
    int a , b ,c;
    cout <<"Nhap 3 so nguyen ban muon : ";
    cin >> a >> b >> c;
    int max = a;
    if ( b > max) {
        max = b;
    }
    if ( c > max){
        max = c;
    }
    
    int min = a;
    if ( b < min){
        min = b;
    }
    if ( c < min){
        min = c;
    }
    cout << "Gia tri lon nhat la : " << max << endl;
    cout << "Gia tri nho nhat la : " << min << endl;
    system ("pause");
}