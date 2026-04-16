#include <iostream>
using namespace std;

void bubbleSort(int a[] , int n){
    for(int i = 0 ; i < n - 1 ; i++){
        for(int j = 0 ; j < n - i - 1 ; j++){
            if(a[j] > a[j+1]){
                int temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp;
            }
        }
    }
}

int main(){
    int n ;
    cout <<"Nhap so luong phan tu trong mang : ";
    cin >> n;

    int a[1000];

    for(int i = 0 ; i < n ; i++){
        cout << "a[" << i << "] : ";
        cin >> a[i];
    }

    bubbleSort(a , n);

    cout << "Mang da duoc sap xep tang dan : ";
    for(int i = 0 ; i < n ;i++){
        cout << a[i] << " ";
    }

    system("pause");
}