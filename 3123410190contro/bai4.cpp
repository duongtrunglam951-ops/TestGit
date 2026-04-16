#include <iostream>
using namespace std;

int main (){
    int m = 5;
    int n = 6;
    int *p , *q;
    p = &m;
    q = &n;

    int sum = *p + *q;
    cout << sum << endl;
    system ("pause");


}