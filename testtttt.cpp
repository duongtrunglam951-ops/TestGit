#include <iostream>
#include <cmath>
using namespace std;

int prime(int n)
{
    if (n <= 1)
        return 0;
    else
    {
        for (int i = 2; i <= sqrt(n); i++)
        {
            if (n % i == 0)
                return 0;
            else
                return 1;
        }
    }
}

int main()
{
    int n;
    cin >> n;
    cout << prime(n);
    system("pause");
}