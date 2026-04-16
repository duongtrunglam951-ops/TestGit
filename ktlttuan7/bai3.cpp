#include <iostream>
using namespace std;

void swap( int &x , int &y){
    int temp = x;
    x = y;
    y = temp;
}

int main (){
    int a , b ,c;
    cout <<"Nhap element 1 = ";
    cin >> a;
    cout <<"Nhap element 2 = ";
    cin >> b;
    cout << "Nhap element 3 = ";
    cin >> c;

    cout <<"Gia tri phan tu chua hoan doi : " << endl;
    cout << "element 1 =" << a << endl;
    cout << "element 2 = " << b << endl;
    cout <<" element 3 = "<<c << endl ;


    swap(a,b);
    swap (a,c);

    cout <<"Gia tri phan tu da bi hoan doi : "<< endl;
    cout << "element 1 =" << a << endl ;
    cout << "element 2 = " << b << endl ;
    cout <<" element 3 = "<<c<< endl;

    system ("pause");
}