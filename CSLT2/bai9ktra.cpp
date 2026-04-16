#include <iostream>
using namespace std;

int timMin(int a[] , int n){
    int min = a[0];
    for ( int i = 0 ; i < n ; i++){
        if(a[i] < min){
            min = a[i];
        }
    }
    return min;
}

int main(){
    int n;
    cout << "Nhap so luong phan tu co trong mang : ";
    cin >> n;
    int a[100];
    for (int i = 0 ; i < n ; i++){
        cout << "Nhap a[" << i << "] : ";
        cin >> a[i];
    }
    cout << "Mang vua nhap la : "  << endl;
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Gia tri nho nhat trong mang la : " << timMin(a , n) << endl;
    system ("pause");
}