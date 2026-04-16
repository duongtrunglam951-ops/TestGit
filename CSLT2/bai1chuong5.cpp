#include <iostream>
using namespace std;

int ucln(int a , int b){
    while ( b != 0){
        int temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}

int dem(int arr[] , int n){
    int count = 0;
    for ( int i = 0 ; i < n ; i++){
        for ( int j = i + 1 ; j < n ; j++){
            if(ucln(arr[i] , arr[j] == 1)){
                count++;
            }
        }
    }
    return count;
}

int main(){
    int n;
    cout << "Nhap so phan tu co trong mang : ";
    cin >> n;
    int arr[100];
    cout << "Nhap cac phan tu trong mang : ";
    for (int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    int kq = dem(arr , n);
    cout << "Cap so nguyen to cung nhau : " << kq ;
    cout << endl;
    system ("pause");
}