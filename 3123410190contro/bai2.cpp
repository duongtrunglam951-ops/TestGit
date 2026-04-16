#include <iostream>
using namespace std;

int main (){
    int m = 29 ;
    int* ab = &m;

    cout << &m << endl;
    cout << m << endl << endl;

    cout << ab << endl;
    cout << *ab << endl << endl;

    m = 34;
    cout << ab << endl;
    cout << *ab << endl << endl;

    *ab = 7;
    cout << &m << endl;
    cout << m << endl;
    system ("pause"); 

}
