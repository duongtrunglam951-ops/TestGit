#include <iostream>
using namespace std;

void bubblesort (int a[] , int n){
    for ( int i = 0 ; i < n - 1 ; i++){
        for ( int j = 0 ; j < n - i - 1 ; j ++){
            if (a[j] > a[j+1]){
                swap(a[j] , a[j+1]);
            }
        }
    }
}

int main (){
    int n;
    cout << "Nhap so luong phan tu : ";
    cin >> n;

    int arr[n];
    cout <<"Nhap gia tri phan tu : \n";
    for (int i = 0 ; i < n ; i ++){
        cout << "Phan tu thu " << i + 1 << " : ";
        cin >> arr[i];
    }

    bubblesort(arr , n);
    cout << "Mang sau khi sap xep la : ";
    for ( int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }
    system ("pause");
}