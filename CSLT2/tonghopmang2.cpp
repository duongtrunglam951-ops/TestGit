#include <iostream>
using namespace std;

void xoaphantu(int a[], int &n , int k){
    for ( int i = k ; i < n - 1 ; i++){
        a[i] = a[i + 1];
    }
    n--;
}

void chenphantu(int a[] , int &n , int k , int x){
    for ( int i = n ; i > k ; i--){
        a[i] = a[i - 1];
    }
    a[k] = x;
    n++;
}

int maxmang(int a[], int n){
    int max = -1000;
    for ( int i = 0 ; i < n ; i++){
        if ( a[i] > max ){
            max = a[i];
        }
    }
    return max;
}

int main(){
    int n , k , x;
    int a[n];
    cout << "Nhap n = ";
    cin >> n;
    for ( int i = 0 ; i < n ; i++){
        cout << "a[" << i << "] = " ;
        cin >> a[i];
    }
    cout << "Mang hien tai la : " << endl;
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "Nhap k = ";
    cin >> k;
    cout << "Nhap x = ";
    cin >> x;
    xoaphantu(a , n ,k);
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    chenphantu(a , n , k , x);
    int max = maxmang(a,n);
    system ("pause");
}