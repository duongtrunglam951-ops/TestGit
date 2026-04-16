#include <iostream>
using namespace std;

void insertionsort ( int a[] , int n){
    for ( int i = 1 ; i < n ; i++){
        int x = a[i] , vitri = i - 1;
        while (vitri >= 0 && x < a[vitri]){
            a[vitri + 1] = a[vitri];
            vitri--;
        }
        a[vitri + 1] = x;
    }
}

int main (){
    int n;
    cout << "Nhap so luong phan tu : ";
    cin >> n;

    int arr[n];
    cout << "Nhap cac phan tu trong mang : \n";
    for ( int i = 0 ; i < n ; i++){
        cout << "Phan tu thu " << i + 1 << " : ";
        cin >> arr[i];
    }

    insertionsort(arr, n);
    cout << "Mang sau khi duoc sap xep la : ";
    for ( int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
   }
   system ("pause");
}
