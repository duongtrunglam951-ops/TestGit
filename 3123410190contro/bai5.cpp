#include <iostream>
using namespace std;

void congso(int &a, int &b, int &sum)
{
    sum = a + b;
}

int main()
{
    int num1;
    int num2;
    int sum;

    cout << " Input the first number : ";
    cin >> num1;
    cout << " Input the second number : ";
    cin >> num2;

    congso(num1, num2, sum);

    cout << " The sum of the entered numbers is : " << sum << endl;

    system("pause");
}