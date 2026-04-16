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

int chuyenvenguyento(int n){
    while (!checknt(n)){
        n++;
    }
    return n;
}

int main(){
    int n;
    cout << "Nhap so luong phan tu trong mang : ";
    cin >> n;

    int arr[100];
    cout << "Nhap cac phan tu co trong mang : " << endl;
    for ( int i = 0 ; i< n ; i++){
        cin >> arr[i];
    }
    int tongmang = 0;
    for (int i = 0 ; i < n ; i++){
        int songuyento = chuyenvenguyento(arr[i]);
        tongmang += songuyento;
    }
    cout << "Tong mang sau khi chuyen doi ve so nguyen to : " << tongmang << endl;
    system("pause");
}