#include <iostream>
#include <fstream>
#include <sstream>
using namespace std;

void chuyendoi(int &a, int &b)
{
    int temp = a;
    a = b;
    b = temp;
}

int partition(int arr[], int low, int high)
{
    int pivot = arr[high];
    int i = low - 1;

    for (int j = low; j < high; j++)
    {
        if (arr[j] < pivot)
        {
            i++;
            chuyendoi(arr[i], arr[j]);
        }
    }

    chuyendoi(arr[i + 1], arr[high]);
    return i + 1;
}

void quicksort(int arr[], int low, int high)
{
    if (low < high)
    {
        int pi = partition(arr, low, high);

        quicksort(arr, low, pi - 1);
        quicksort(arr, pi + 1, high);
    }
}

int main()
{
    ifstream inputFile("input.txt");
    ofstream outputFile("output.txt");

    if (!inputFile.is_open())
    {
        cout << "Khong the mo file input.txt" << endl;
        return 1;
    }

    if (!outputFile.is_open())
    {
        cout << "Khong the mo file output.txt" << endl;
        return 1;
    }

    int arr[100], n = 0;
    string xuat;

    getline(inputFile, xuat);
    stringstream ss(xuat);
    while (ss >> arr[n])
    {
        n++;
        if (ss.peek() == ',')
        {
            ss.ignore();
        }
    }

    quicksort(arr, 0, n - 1);

    for (int i = 0; i < n; i++)
    {
        outputFile << arr[i];
        if (i != n - 1)
        {
            outputFile << " ";
        }
    }

    inputFile.close();
    outputFile.close();

    cout << "Da ghi noi dung tu input.txt vao output.txt sau khi sap xep thanh cong !" << endl;

    system("pause");
}
