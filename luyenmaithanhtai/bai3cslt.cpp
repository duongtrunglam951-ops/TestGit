#include <iostream>
using namespace std;

int ucln(int a ,int b){
    while ( b != 0 ){
        int temp = b;
        b = a % b;
        a = temp;
    } 
    return a;
}

int bcnn (int a , int b){
    return (a * b) / ucln(a, b);
}

int main(){
    int a , b;
    cout << "Nhap 2 so a va b : ";
    cin >> a >> b;
    cout << "Uoc chung lon nhat cua " << a << " va " << b << " la : " << ucln(a , b) << endl;
    cout << "Boi chung nho nhat cua " << a << " va " << b << " la : " << bcnn(a , b) << endl;
    system ("pause");
}