#include <iostream> 
#include <iomanip>
#include <math.h>

using namespace std;
int main (){
    float a , b ;
    cout << " nhap so a = ";
    cin >> a;
    cout << " nhap so b = ";
    cin >> b;
    if ( a < b ) 
    cout << " max = " << b << endl;
    else 
    cout << " max = " << a << endl;

    system ("pause");
}