#include <iostream>
using namespace std;

int multiply(int a, int b)
{
    if (a == 0 || b == 0)
    {
        return 0;
    }
    if (b < 0)
    {
        return -multiply(a, -b);
    }
    return a + multiply(a, b - 1);
}

int main()
{
    int num1, num2;
    cout << "Nhap hai so: ";
    cin >> num1 >> num2;
    int result = multiply(num1, num2);

    cout << "Tich cua " << num1 << " va " << num2 << " la: " << result << endl;

    system("pause");
}
