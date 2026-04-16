#include <iostream>
using namespace std;

bool bs(int arr[], int n, int x)
{
    int l = 0;
    int r = n - 1;
    while (l <= r)
    {
        int m = (l + r) / 2;
        if (arr[m] == x)
        {
            return true;
        }
        else if (arr[m] > x)
        {
            r = m - 1;
        }
        else
        {
            l = m + 1;
        }
    }
    return false;
}

int main()
{
    int n;
    cout << "Nhap so phan tu co trong mang : ";
    cin >> n;
    int arr[n];
    cout << "Nhap mang : ";
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
    int x;
    cout << "So can tim : ";
    cin >> x;
    if (bs(arr, n, x))
        cout << "Tim thay ! \n";
    else
    {
        cout << "Khong tim thay ! \n";
    }
    system ("pause");
}