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
    cout << "Nhap so luong co trong mang : ";
    cin >> n;
    int a[100];
    cout << "Nhap cac phan tu co trong mang : " << endl;
    for (int i = 0 ; i < n ; i++){
        cout << "a[" << i << "] : ";
        cin >> a[i]; 
    }
    cout << "Mang ban da nhap la : " << endl; 
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    int max = a[0];
    for ( int i = 0 ; i < n ; i++){
        if ( a[i] > max){
            max = a[i];
        }
    }
    cout << "\nGia tri lon nhat trong mang la : " << max << endl;
    
    int demnt = 0;
    for (int i =0 ; i < n ; i++){
        if(checknt(a[i])){
            demnt++;
        }
    }
    cout << "Cac so nguyen to co trong mang la : " << demnt << endl;
    
    int tong = 0;
    for ( int i = 0 ; i < n ; i++){
        tong += a[i];
    }
    cout << "Tong cac chu so trong day la : " << tong << endl;
    int maxchan = a[0];
    for ( int i = 0 ; i < n ; i++){
        if(a[i] % 2 == 0){
            if(a[i] > maxchan ){
                maxchan = a[i];
            }
        }
    }
     cout << "Gia tri chan lon nhat trong mang la : " << maxchan << endl;
    int maxnt = a[0];
    for( int i = 0 ; i < n ; i++){
        if(checknt(a[i])){
            if(a[i] > maxnt){
                maxnt = a[i];
            }
        }
    }
    cout << "So nguyen to lon nhat trong mang la : " << maxnt << endl;
    system("pause");
}