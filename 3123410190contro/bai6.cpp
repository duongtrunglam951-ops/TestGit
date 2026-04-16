#include <iostream>
using namespace std;

int main (){
    int m = 5;
    int n = 6;

    int *p , *q;
    p = &m;
    q = &n;

    if ( *p > *q){
        cout << *p << " is the maximum number " << endl;
    } else {
        cout << *q << " is the maximum number " << endl;
    }

    system ("pause");
}