#include <iostream>

using namespace std;

long tinhA(int n)
{
    if (n == 1)
        return 1;
    else if (n % 2 == 0)
        return n + tinhA(n - 1) + 2;
    else
        return n * n + tinhA(n - 1) * tinhA(n - 1) + 1 + 1;
}

int main()
{
    int n;
    cout << "Nhap gia tri cua n: ";
    cin >> n;
    cout << "A_" << n << " = " << tinhA(n) << endl;
    system("pause");
}
