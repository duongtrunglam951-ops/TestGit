#include <iostream>
using namespace std;

bool checknt(int n){
    if ( n < 2 ){
        return false;
    } else{
        for ( int i = 2 ; i * i <= n ; i++){
            if (n % i == 0){
                return false;
            }
        }
        return true;
    }
}
int main(){
    int a[1000];
    int n;
    cout << "Nhap so phan tu co trong mang : ";
    cin >> n;
    for (int i = 0 ; i < n ; i ++){
        cout << "Nhap phan tu thu " << i << " : ";
        cin >> a[i];
    }
    for (int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
    for (int i = 0 ; i < n ; i++){
        if(a[i] % 2 == 0){
            cout <<"Phan tu chan trong mang la : " << a[i] << endl;
        }
    }
    for ( int i = 0 ; i < n ; i++){
        if(a[i] % 2 != 0){
            cout << "Phan tu le trong mang la : " << a[i] << endl;
        }
    }
    int sum = 0;
    int sumchan = 0;
    int sumle = 0;
    int tich = 1;
    for (int i = 0 ; i < n ; i++){
        sum += a[i];
    }
    cout << "Tong cac phan tu trong mang la : " << sum << endl;
    for (int i = 0 ; i < n ; i++){
        if (a[i] % 2 == 0){
        sumchan += a[i];
        }
    }
    cout << "Tong chan trong mang la : " << sumchan << endl;
    for (int i = 0 ; i < n ; i ++){
        if(a[i] % 2 != 0){
        sumle += a[i];
        }
    }
    cout << "Tong le trong mang la : " << sumle << endl;
    for (int i = 0 ; i < n ; i++){
        tich *= a[i];
    }
    cout << "Tich cac phan tu trong mang la : " << tich << endl;
    for (int i = 0 ; i < n ;i++){
        if(checknt(a[i])){
            cout << "So nguyen to trong mang la : " << a[i] << " " << endl;
        }
    }
    int tongnt = 0;
    for (int i = 0 ; i < n ; i++){
        if(checknt(a[i])){
            tongnt += a[i];
        }
    }
    cout << "Tong so nguyen to co trong mang la : " << tongnt << endl;
    int demchan = 0;
    int demle = 0;
    int demnt = 0;
    for (int i = 0 ; i < n ; i++){
        if(a[i] % 2 == 0){
            demchan++;
        }
    }
    cout << "So chan trong mang co : " << demchan << endl;
    for (int i = 0 ; i < n ; i ++){
        if(a[i] % 2 != 0){
            demle++;
        }
    }
    cout <<"So le trong mang co : " << demle << endl;
    for (int i = 0 ; i < n ; i++){
        if(checknt(a[i])){
            demnt++;
        }
    }
    cout <<"So nguyen to trong mang co : " << demnt << endl;
    system ("pause");
}