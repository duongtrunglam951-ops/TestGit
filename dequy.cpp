#include <iostream>
using namespace std;
int dequy(int n){
    if ( n == 1 ) return 1;
    if ( n == 2 ) return 2;
    if ( n == 3 ) return 3;

    return 2 * dequy(n+2) + dequy(n+1) - 3 * dequy(n);
    
}