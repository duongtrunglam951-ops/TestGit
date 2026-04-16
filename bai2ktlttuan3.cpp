#include <iostream>
using namespace std;

double tonglientiep ( int n ){;
    if ( n == 1 ){
        return 1.0;
    }
    else {
        return 1.0 / n + tonglientiep ( n - 1 );
    }
}    

int main (){
    int n ;
    cout << "nhap n =  " ;
    cin >> n;
    if ( n <= 0 ){
        return 1;
    }
    cout << "tong lien tiep s (" << n << ") = " << tonglientiep(n) << endl;
    system ("pause");
}