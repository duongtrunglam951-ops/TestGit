#include <iostream> 
using namespace std;

int tongcacphantumang( int a[] , int n){
    if( n == 1){
        return a[0];
    }
     return a[n-1] + tongcacphantumang( a , n - 1);
}

int main (){
    int a[1000];
    int n ;
    cout <<"Nhap so phan tu trong mang : ";
    cin >> n ;
    for ( int i = 0 ; i < n ; i++ ){
        cin >> a[i];
    }
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << " tong cac phan tu trong mang la : "<< tongcacphantumang( a , n ) << endl;
    system ("pause");
}