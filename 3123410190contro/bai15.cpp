#include <iostream>
using namespace std;

void ss(int *a , int *b){
    if ( *a < *b){
        cout << "The number "<<*b<<" is larger";
    }   else {
        cout << "The number "<<*a<<" is larger";
    }
}

int main (){
    int *a;
    int *b;
    cout << "Nhap a = ";
    cin >> *a;
    cout << "Nhap b = ";
    cin >> *b;

    ss(a , b);
    system ("pause");
}