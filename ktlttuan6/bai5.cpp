#include <iostream>
using namespace std;

void xoaPhanTu(int *&arr, int &n, int k)
{
    if (k < 0 || k >= n)
    {
        cout << "Vi tri xoa khong hop le!" << endl;
        return;
    }
    for (int i = k; i < n - 1; ++i)
    {
        arr[i] = arr[i + 1];
    }
    --n;
}

void chenPhanTu(int *&arr, int &n, int k, int x)
{
    if (k < 0 || k > n)
    {
        cout << "Vi tri chen khong hop le!" << endl;
        return;
    }
    int *tempArr = new int[n + 1];
    for (int i = 0; i < k; ++i)
    {
        tempArr[i] = arr[i];
    }
    tempArr[k] = x;
    for (int i = k; i < n; ++i)
    {
        tempArr[i + 1] = arr[i];
    }
    delete[] arr;
    arr = tempArr;
    ++n;
}

bool lasont(int n)
{
    if (n <= 1)
    {
        return false;
    }
    for (int i = 2; i * i <= n; i++)
    {
        if (n % i == 0)
        {
            return false;
        }
    }
    return true;
}

void xoaSoNguyenTo(int *arr, int &n)
{
    int count = 0;
    for (int i = 0; i < n; ++i)
    {
        if (!lasont(arr[i]))
        {
            arr[count++] = arr[i];
        }
    }
    n = count;
}
int main()
{
    int n;
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;

    if (n < 0)
    {
        cout << "So phan tu khong hop le!" << endl;
        return 0;
    }

    int *arr = new int[n];

    cout << "Nhap cac phan tu cua mang:" << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Phan tu thu " << i + 1 << ": ";
        cin >> arr[i];
    }

    int k, x;
    cout << "Nhap vi tri can xoa (0 <= k < " << n << "): ";
    cin >> k;

    xoaPhanTu(arr, n, k);

    cout << "Mang sau khi xoa phan tu tai vi tri " << k << " la: ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    cout << "Nhap vi tri can chen (0 <= k <= " << n << "): ";
    cin >> k;
    cout << "Nhap so nguyen x: ";
    cin >> x;

    chenPhanTu(arr, n, k, x);

    cout << "Mang sau khi chen phan tu " << x << " tai vi tri " << k << " la: ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;

    xoaSoNguyenTo(arr, n);

    cout << "Mang sau khi xoa cac so nguyen to la: ";
    for (int i = 0; i < n; ++i)
    {
        cout << arr[i] << " ";
    }
    cout << endl;
    delete[] arr;

    system("pause");
}
