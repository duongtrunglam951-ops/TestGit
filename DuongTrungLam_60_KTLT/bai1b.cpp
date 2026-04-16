#include <iostream>

using namespace std;

int tinhA(int n)
{
    if (n == 1)
        return 1;

    int prev = 1;
    int current = 0;

    for (int i = 2; i <= n; i++)
    {
        if (i % 2 == 0)
        {
            current = i + prev + 2;
        }
        else
        {
            current = i * i + prev * current + 1 + 1;
        }
        prev = current;
    }

    return current;
}

int main()
{
    int n;
    cout << "Nhap gia tri cua n: ";
    cin >> n;
    cout << "A_" << n << " = " << tinhA(n) << endl;
    system("pause");
}
