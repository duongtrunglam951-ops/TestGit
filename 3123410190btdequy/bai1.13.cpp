#include <iostream>
using namespace std;

int Tich(int a, int b)
{
    if (a == 0 or b == 0)
    {
        return 0;
    }
    if (b == 1)
        return a;
    else
    {
        return a + Tich(a, b - 1);
    }
}

int main()
{
    int a, b;
    cout << "Nhap so A: ";
    cin >> a;
    cout << "Nhap so B: ";
    cin >> b;
    cout << "Tich A va B la: " << Tich(a, b) << endl;
    system("pause");
}