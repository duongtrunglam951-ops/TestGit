#include <iostream>
using namespace std;

int main() {
    int n;

    cout << "Nhap so luong phan tu ";
    cin >> n;

    double *arr = new double[n];

    for (int i = 0; i < n; ++i) {
        cout << "So " << i + 1 << ": ";
        cin >> arr[i];
    }

    double largest = arr[0];
    for (int i = 1; i < n; ++i) {
        if (arr[i] > largest) {
            largest = arr[i];
        }
    }

    cout << "The Largest element is : " << largest << endl;

    delete[] arr;

    system ("pause");
}
