#include <iostream>
using namespace std;

void vd3(){
    float a[100] , *p,*q;
    p=a; // p trỏ đến mảng a ( tức p trỏ đến a[0])
    q=&a[3]; // q trỏ đến phần tử thứ 3 a[3] của mảng
    cout << ( p < q ) << endl; // 1
    cout << ( p + 3 == q) << endl; // 1 
    cout << ( p > q - 1) << endl; // 0 
    cout << ( p >= q-2 ) << endl; // 0
    for ( p = a ; p < a+100; p++)
    cout << *p;
}

void test4(){
    int *p = new int;
    *p=42;
    cout << " Value of the dynamically allocated integer : "<<*p<<endl;

    delete p;
}

int main() {
    vd3();
    cin.get(); // Pause the console until Enter is pressed
    return 0;
}
