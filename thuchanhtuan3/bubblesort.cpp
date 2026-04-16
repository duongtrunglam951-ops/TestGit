#include <iostream>
#include <fstream>

using namespace std;

void bubbleSort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = 0; j < n - i - 1; j++)
        {
            if (a[j] > a[j + 1])
            {
                swap(a[j], a[j + 1]);
            }
        }
    }
}

int main (){
    int a [1000] , n ;
    ifstream file("selection.txt");
    file >> n;
    cout << n << endl;
    for ( int i = 0 ; i < n ; i ++ ){
        file >> a[i];
    }
    bubbleSort (a , n);
    for ( int i = 0 ; i < n ; i ++ ){
        cout << a[i] << " ";
    }
    system ("pause");
}
