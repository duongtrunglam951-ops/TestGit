#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

void heapify(int a[], int n, int i)
{
    int smallest = i;
    int l = 2 * i + 1;
    int r = 2 * i + 2;
    if (l < n && a[l] < a[smallest])
    {
        smallest = l;
    }
    if (r < n && a[r] < a[smallest])
    {
        smallest = r;
    }

    if (smallest != i)
    {
        swap(a[i], a[smallest]);
        heapify(a, n, smallest);
    }
}

void heapsort(int a[], int n)
{
    // Build min heap
    for (int i = n / 2 - 1; i >= 0; i--)
    {
        heapify(a, n, i);
    }

    // Extract elements one by one from heap
    for (int i = n - 1; i >= 0; i--)
    {
        swap(a[i], a[0]); // Move current root to end
        heapify(a, i, 0); // Heapify the reduced heap
    }
}

int main()
{
    int a[1000];
    int n;
    cin >> n;
    srand(time(NULL));
    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
    }
    heapsort(a, n);
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
    cout << endl;
    system("pause");
    return 0;
}
