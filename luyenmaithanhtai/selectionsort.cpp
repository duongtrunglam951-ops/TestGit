#include <iostream>
using namespace std;

void selectionsort(int a[] , int n){
    for (int i = 0 ; i < n -1 ; i++){
        int min = i;
        for ( int j = i + 1 ; j < n ; j++){
            if(a[j] < a[min]){
                min = j;
            }
        }
        swap(a[i],a[min]);
    }
}

int main (){
    int n;
    cout << "Nhap so luong phan tu trong mang : ";
    cin >> n;

    int arr[n];
    cout << "Nhap cac phan tu trong mang : \n";
    for ( int i = 0 ; i < n ; i++){
        cout << "Phan tu thu "<< i + 1 << " : ";
        cin >> arr[i];
    }

    selectionsort(arr , n);
    cout << "Mang sau khi sap xep la : ";
    for (int i = 0 ; i < n ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    system ("pause");
}