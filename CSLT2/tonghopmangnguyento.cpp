#include <iostream>
using namespace std;

bool checknt(int n){
    if ( n < 2 ){
        return false;
    } else {
        for ( int i = 2 ; i * i < n ; i++){
            if ( n % i == 0){
                return false;
            }
        }
    }
    return true;
}

int demngto(int a[] , int n){
    int dem = 0;
    for ( int i = 0 ; i < n ;i++){
        if (checknt(a[i])){
            dem++;
        }
    }
    return dem;
}

int tongchan(int a[], int n){
    int tchan = 0;
    for ( int i = 0 ; i < n ;i++){
        if(a[i] % 2 == 0){
            tchan++;
        }
    }
    return tchan;
}
int tongle(int a[], int n){
    int tle = 0;
    for ( int i = 0 ; i < n ;i++){
        if(a[i] % 2 != 0){
            tle++;
        }
    }
    return tle;
}

int main(){
    int n;
    cout << "Nhap mang co n phan tu : ";
    cin >> n;
    int a[n];
    for ( int i = 0 ; i < n ; i++){
        cout << "a[" << i << "] : ";
        cin >> a[i];
    }
    cout << "Mang hien tai : " << endl;
    for ( int i = 0 ; i < n ;i++){
        cout << a[i] << " ";
    }
    cout << endl;
    cout << "So nguyen to co trong mang la : " << demngto(a , n) << endl;
    cout << "Tong cac so chan trong mang la : " << tongchan(a , n) << endl;
    cout << "Tong cac so chan trong mang la : " << tongle(a , n) << endl;
    system ("pause");
}