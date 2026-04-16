#include <iostream>
using namespace std;

void swap (int *a, int *b){
    int temp = *a;
    *a = *b;
    *b = temp;  
}
void bubbleSort(int arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                swap(&arr[j], &arr[j + 1]);
            }
        }
    }
}

int main() {
    int n;
    cout << "Nhap so luong phan tu: ";
    cin >> n;
    
    int *arr = new int[n];
    
    for (int i = 0; i < n; i++) {
        cout << "Nhap gia tri cho phan tu thu " << i + 1 << ": ";
        cin >> arr[i];
    }

    bubbleSort(arr, n);

    cout << "Mang sau khi sap xep la: "<< endl;
    for (int i = 0; i < n; i++) {
        cout << "Gia tri " << i + 1 << " : " << arr[i] << " "<< endl;
    }

    delete[] arr;

    system ("pause") ;
}
