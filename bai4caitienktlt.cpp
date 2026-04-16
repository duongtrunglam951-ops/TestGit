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

int tinhTongChuSo(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return tinhTongChuSo(n / 10) + (n % 10);
}

int main()
{
    int n;
    cout << "Nhap so nguyen duong: ";
    cin >> n;
    int soChuSo = demSoChuSo(n);
    int tongChuSo = tinhTongChuSo(n);
    cout << "So chu so cua " << n << " la: " << soChuSo << endl;
    cout << "Tong cac chu so cua " << n << " la: " << tongChuSo << endl;
    system("pause");
}
