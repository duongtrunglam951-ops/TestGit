#include <iostream>
using namespace std;

int palin(int arr[] , int l , int r){
    if ( l >= r )
    return 1;
    if ( arr[l] != arr[r] )
    return 0;
    else 
    return palin(arr , l + 1 , r - 1);
}

int main (){
    int n ; 
    cout << "Nhap so luong phan tu trong mang : ";
    cin >> n;
    int arr[n];
    for ( int i = 0 ; i < n ; i++){
        cin >> arr[i];
    }
    for ( int i = 0 ; i < n ; i++){
        cout << arr[i] << " " ;
    }
    cout << endl;

    if (palin(arr , 0 , n-1 )){
        cout << "YES \n";
    }
    else {
        cout << "No \n";
    }
    system ("pause");
}