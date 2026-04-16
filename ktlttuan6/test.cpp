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
    cout << "gia tri cua a : " << a << endl;
    cout << "kich thuoc a : " << sizeof(a) << " bytes" << endl;
    cout << "gia tri cua b : " << b << endl;
    cout << "kich thuoc b : "<< sizeof(b) << " bytes" << endl;
    tong(a, b, sum);
    cout << "Tong cua 2 so a va b la : " << sum << endl;
    system("pause");
}
