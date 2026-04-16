#include <iostream>
#include <fstream>
#include <vector>
#include <chrono>

using namespace std;

void swap(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int partition(vector<int> &arr, int left, int right, int pivot)
{
    while (left <= right)
    {
        while (arr[left] < pivot)
            left++;
        while (arr[right] > pivot)
            right--;
        if (left <= right)
        {
            swap(arr[left], arr[right]);
            left++;
            right--;
        }
    }
    return left;
}

void quickSort(vector<int> &arr, int left, int right)
{
    int pivot;
    if (left >= right)
        return;
    if (right > 4)
    {
        pivot = arr[left + 3];
    }
    else pivot = arr[(left+right)/2]; // Phần tử thứ tư làm pivot
    int pivotIndex = partition(arr, left, right, pivot);
    quickSort(arr, left, pivotIndex - 1);
    quickSort(arr, pivotIndex, right);
}

int main()
{
    int n;
    cout << "Nhap n : ";
    cin >> n;
    