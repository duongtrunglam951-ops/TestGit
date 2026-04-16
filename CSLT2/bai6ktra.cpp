#include <iostream>
using namespace std;

int thetichHHCN(int dai , int rong , int cao){
    return dai * rong * cao;
}
int main(){
    int a , b , c;
    cout << "Nhap chieu dai : ";
    cin >> a;
    cout << "Nhap chieu rong : ";
    cin >> b;
    cout << "Nhap chieu cao : ";
    cin >> c;

    cout << "The tich hinh hop chu nhat : " << thetichHHCN(a , b ,c) << endl;
    system ("pause");
}