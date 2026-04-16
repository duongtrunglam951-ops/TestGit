#include <iostream>
#include <fstream>
using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}


void selectionsort(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        int min = i;
        for (int j = i + 1; j < n; j++)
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
    int n;
    ifstream file("input1.txt");
    if (!file)
    {
        cout << "Khong the doc file." << endl;
        return -1;
    }

    file >> n;

    int a[n];
    for (int &c : a)
    {
        file >> c;
    }
    file.close();

    selectionsort(a, n);
    
    ofstream out("output1.txt");
    out << n << endl;
    for (int x : a)
    {
        out << x << " ";
    }
    cout << "File da duoc ghi thanh cong !" << endl;
    ;
    system("pause");
}
