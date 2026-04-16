#include <iostream>
using namespace std;
int demSoChuSo(int n)
{

    if (n == 0)
    {
        return 1;
    }
    if (n == 1)
    {
        return 1;
    }
    return demSoChuSo(n / 10) + 1;
}

int main()
{
    int n;
    cout << "Nhap so nguyen duong: ";
    cin >> n;
    int soChuSo = demSoChuSo(n);
    cout << "So chu so cua " << n << " la: " << soChuSo << endl;

    system("pause");
}
