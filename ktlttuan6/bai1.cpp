#include <iostream>
using namespace std;

void tong(long long &a, long long &b, long long &sum)
{
    sum = a + b;
}

int main()
{
    long long a, b, sum;
    cout << "nhap so a :" << endl;
    cin >> a;
    cout << "nhap so b :" << endl;
    cin >> b;
    long long *p, *q;
    p = &a;
    q = &b;
    cout << "dia chi cua a : " << p << endl;
    cout << "kich thuoc cua a : "<< sizeof(a) << endl;
    cout << "dia  chi cua b : " << q << endl;
    cout << "kich thuoc cua b : " << sizeof(b) << endl;
    tong(a, b, sum);
    cout << "Tong cua 2 so a va b la : " << sum << endl;
    cout << "Kich thuoc cua sum : " << sizeof(sum) << " bytes " << endl;
    system("pause");
}