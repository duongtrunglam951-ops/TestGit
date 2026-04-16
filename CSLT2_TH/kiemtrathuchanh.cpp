#include <iostream>
using namespace std;

void inThongTinSV(){
    string hoTen = "Duong Trung Lam";
    string maSV = "3123410190";

    cout << "Ho ten : " <<  hoTen << endl;
    cout << "MaSV : " << maSV << endl;
}

void nhapMang1C(int a[1000] , int n){
    cout << "Nhap cac phan tu co trong mang : " << endl;
    for ( int i = 0 ; i < n ; i++){
        cout << "a[" << i << "] : ";
        cin >> a[i];
    }
}

void xuatMang1C(int a[1000] , int n){
    for ( int i = 0 ; i < n ; i++){
        cout << a[i] << " ";
    }
    cout << endl;
}

int TimX(int a[1000] , int n , int x){
    for ( int i = 0 ; i < n ; i++ ){
        if ( a[i] == x){
            return i;
        }
    }
    return -1;
}

bool checknt(int n){
    if( n < 2){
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

void inSoNguyenTo(int a[1000] , int n){
    for ( int i = 0 ; i < n ; i++){
        if(checknt(a[i])){
            cout << a[i] << " ";
        }
    }
    cout << endl;
}

int inSoChiaHetCho3(int a[1000] , int n){
    int tong = 0;
    for (int i = 0 ; i < n ; i++){
        if (a[i] % 3 == 0){
            tong += a[i];
        }
    }
    return tong;
}

int main(){
    inThongTinSV();

    int n;
    cout << "Nhap so luong phan tu co trong mang : ";
    cin >> n;
    int arr[n];
    nhapMang1C(arr , n);

    cout << "Mang da nhap la : " << endl;
    xuatMang1C(arr , n);

    int x;
    cout << "Nhap so x ban muon tim trong mang : ";
    cin >> x;
    int ketqua = TimX(arr , n , x);
    if ( ketqua != -1){
        cout << "Tim thay " << x << " tai vi tri : " << ketqua << endl;
    } else{
        cout << x << " khong ton tai trong mang " << endl;
    }

    cout << "Cac so nguyen to co trong mang la : " << endl;
    inSoNguyenTo(arr , n);

    cout << "Tong cac so chia het cho 3 trong mang la : " << inSoChiaHetCho3(arr , n) << endl;
    system ("pause");
}



