#include <iostream>
using namespace std;

int main (){
    int a = 1000;
    cout << (&a) << endl;
    int *n;
    n =&a; // con trỏ trỏ đến đến a
    cout << *n;
    system ("pause");
}