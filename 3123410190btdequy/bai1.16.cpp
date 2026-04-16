#include <iostream>
using namespace std;

bool isPrime(int num)
{
    if (num <= 1)
        return false;
    if (num == 2)
        return true;
    if (num % 2 == 0)
        return false;
    for (int i = 3; i * i <= num; i += 2)
    {
        if (num % i == 0)
            return false;
    }
    return true;
}

unsigned int sum_primes(unsigned int num1, unsigned int num2)
{

    if (num2 < 2 || num2 < num1)

        return 0;
    if (isPrime(num2))
        return num2 + sum_primes(num1, num2 - 1);

    return sum_primes(num1, num2 - 1);
}

int main()
{
    unsigned int x, y;
    cout << "Input start number: ";
    cin >> x;
    cout << "Input end number: ";
    cin >> y;
    cout << "Sum of prime numbers in range [" << x << "," << y << "]: " << sum_primes(x, y) << " " << endl;
    system ("pause");
}