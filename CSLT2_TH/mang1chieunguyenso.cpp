#include <iostream>
using namespace std;

bool checknt(int n){
    if ( n < 2 ){
        return false;
    } else {
        for ( int i = 2 ; i * i <= n ; i++){
            if ( n % i == 0){
                return false;
            }
        }
    }
    return true;
}


int main(){
    int n;
    cout << "Nhap phan tu co trong mang : ";
    cin >> n;
    int a[1000];
    for ( int i = 0 ; i < n ; i ++){
        cout << "a[" << i << "]" << " : ";
        cin >> a[i]; 
    }
    cout << "Mang ban da nhap : " << endl;
    for ( int i = 0 ; i < n ; i ++){
        cout << a[i] << " "; 
    }
    cout << endl;
    cout << "Mang chi co so nguyen to : " << endl;
    for ( int i = 0 ; i < n ; i ++){
        if(checknt(a[i])){
            cout << a[i] << " "; 
        }
    }
    cout << endl;
    int min = a[0];
    for ( int i = 0 ; i < n ; i++ ){
        if ( a[i] < min ){
            min = a[i];
        }
    }
    cout << "So nho nhat trong mang la : " << min;
    cout << endl;
    system("pause");
}
