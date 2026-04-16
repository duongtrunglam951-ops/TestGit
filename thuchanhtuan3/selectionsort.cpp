#include <iostream>
#include <fstream>

using namespace std;

void selectionSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1 ; j < n ; j++)
        {
            if (a[j] < a[min])
            {
                min = j;
            }
        }
        swap(a[i], a[min]);
    }
}

int main()
{
    int a[1000], n;
    ifstream file("selection.txt");
    file >> n;
    cout << n << endl;
    for ( int i = 0 ; i < n ; i++){
        file >> a[i];
    }
    selectionSort(a ,n);
    for ( int i = 0; i<n; i++){
        cout << a[i] << " ";
    }
    system("pause");
}