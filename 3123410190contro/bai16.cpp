#include <iostream>
using namespace std;

int* nhapMang(int &n) {
    static int arr[10]; 
    cout << "Input the number of elements to store in the array (max 10) : ";
    cin >> n;

    cout << "Input " << n << " number of elements in the array :" << endl;
    for (int i = 0; i < n; ++i) {
        cout << "element - " << i + 1 << " : ";
        cin >> arr[i];
    }

    return arr; 
}

int tinhTong(int *arr, int n) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int n;
    int *arr = nhapMang(n); 

    int tong = tinhTong(arr, n); 

    cout << "Output :" << endl;
    cout << "The sum of array is : " << tong << endl;

    system ("pause");
}
