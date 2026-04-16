#include <iostream>
#include <iomanip>
using namespace std;

int main (){
    int m = 300;
    double fx = 300.600006;
    char cht = 'z';

    cout << &m << endl;
    cout << fixed << setprecision(6) << &fx << endl;
    cout << static_cast<void*>(&cht) << endl << endl;

    int *n = &m;
    double *gx= &fx;
    char *chc= &cht;
    cout << *n << endl;
    cout << fixed << setprecision(6) << *gx << endl;
    cout << *chc << endl << endl;

    cout << n << endl;
    cout << fixed << setprecision(6) << gx << endl;
    cout << static_cast<void*>(&cht) << endl << endl;

    cout << *n << endl;
    cout << fixed << setprecision(6) << *gx << endl;
    cout << *chc << endl << endl;


    
    system ("pause");

}