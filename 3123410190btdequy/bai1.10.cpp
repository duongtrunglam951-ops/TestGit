#include <iostream>
using namespace std;

int ucln ( int a , int b ){
    if ( b == 0 ){
        return a;
    } 
    return ucln ( b , a % b );
}

int main (){
    int a , b;
    cout << " nhap so thu nhat va so thu hai = ";
    cin >> a >> b;
    int ketqua = ucln(a , b);
    cout << " uoc chung lon nhat cua 2 so la = "<< ketqua << endl;
    system ("pause");
}