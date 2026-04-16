#include <iostream>
#include <fstream>
#include <vector>
using namespace std;

int patition(int a[], int l, int r)
{
    int pivot = a[r];
    int i = l - 1;
    for (int j = l; j < r; j++)
    {
        if (a[j] <= pivot)
        {
            i++;
            swap(a[i], a[j]);
        }
    }
    i++;
    swap(a[i], a[r]);
    return i;
}

void quicksort(int a[], int l, int r)
{
    if (l < r)
    {
        int p = patition(a, l, r);
        quicksort(a, l, p - 1);
        quicksort(a, p + 1, r);
    }
}

void insertionSort(int a[], int n)
{
    for (int i = 1; i < n; i++)
    {
        int x = a[i], vitri = i - 1;
        while (vitri >= 0 && x < a[vitri])
        {
            a[vitri + 1] = a[vitri];
            vitri--;
        }
        a[vitri + 1] = x;
    }
}

void merge(int a[], int l, int m, int r)
{
    vector<int> x(a + l, a + m + 1);
    vector<int> y(a + m + 1, a + r + 1);
    int i = 0, j = 0;
    while (i < x.size() && j < y.size())
    {
        if (x[i] <= y[j])
        {
            a[l] = x[i];
            l++;
            i++;
        }
        else
        {
            a[l] = y[j];
            l++;
            j++;
        }
    }
    while (i < x.size())
    {
        a[l] = x[i];
        l++;
        i++;
    }
    while (j < y.size())
    {
        a[l] = y[j];
        l++;
        j++;
    }
}

void mergeSort(int a[], int l, int r)
{
    if (l >= r)
        return;
    int m = (l + r) / 2;
    mergeSort(a, l, m);
    mergeSort(a, m + 1, r);
    merge(a, l, m, r);
}

int main()
{
    int n;
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;
    int a[1000];
    srand(time(NULL));
    for (int i = 0; i < n; i++)
    {
        a[i] = rand() % 100;
    }

    ofstream file("sapxep.txt");
    if (file.is_open())
    {
        file << "So phan tu trong mang la : " << n << endl;

        int quick_sort_arr[1000];
        copy(a, a + n, quick_sort_arr);
        quicksort(quick_sort_arr, 0, n - 1);
        file << "Quick Sort: ";
        for (int i = 0; i < n; i++)
            file << quick_sort_arr[i] << " ";
        file << endl;

        int insertion_sort_arr[1000];
        copy(a, a + n, insertion_sort_arr);
        insertionSort(insertion_sort_arr, n);
        file << "Insertion Sort: ";
        for (int i = 0; i < n; i++)
            file << insertion_sort_arr[i] << " ";
        file << endl;

        int merge_sort_arr[1000];
        copy(a, a + n, merge_sort_arr);
        mergeSort(merge_sort_arr, 0, n - 1);
        file << "Merge Sort: ";
        for (int i = 0; i < n; i++)
            file << merge_sort_arr[i] << " ";
        file << endl;
        cout << "Ket qua da duoc ghi vao file sapxep.txt" << endl;
    }
    else
    {
        cout << "Khong the mo file de ghi ket qua" << endl;
    }

    system("pause");
}
