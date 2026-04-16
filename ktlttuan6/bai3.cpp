#include <iostream>
using namespace std;

bool lasonguyento(int n){
    if ( n <= 1 ){
        return false;
    }
    for ( int i = 2 ; i * i <= n ; i++){
        if ( n % i == 0 ){
            return false;
        }
    }
    return true;
}

int tinhtong ( int *arr , int n){
    int tong = 0;
    for ( int i = 0 ; i < n ; i++){
        tong += arr[i];
    }
    return tong;
}

int demsonguyento ( int *arr , int n ){
    int count = 0;
    for ( int i = 0 ; i < n ; i++){
        if (lasonguyento(arr[i])){
            count++;
        }
    }
    return count;
}

int demsochan( int *arr , int n ){
    int demsochan = 0;
        for ( int i = 0 ; i < n ; i++){
        if ( arr[i] % 2 == 0 ){
            demsochan++;
        }
    }
    return demsochan;
}

int demsole( int *arr , int n ){
    int demsole = 0;
    for ( int i = 0 ; i < n ; i++){
        if ( arr[i] % 2 != 0 ){
            demsole++;
        }
    }
    return demsole;
}

int solonnhat (int *arr , int n){
    int max = arr[0];
    for ( int i = 0 ; i < n ; i ++){
        if ( arr[i] > max ){
            max = arr[i];
        }
    }
    return max;
}

void xoaphantu(int *arr , int &n , int xoa){
    for ( int i = xoa ; i < n - 1 ; i++){
        arr[i] = arr[i + 1];
    }
    n--; 
}

int main (){
    int n;
    cout << "Nhap so phan tu trong danh sach : ";
    cin >> n;

    int *arr = new int [n];

    cout << "Nhap cac phan tu trong danh sach : " << endl;
    for ( int i = 0 ; i < n ; i++){
        cout << "Phan tu thu " << i + 1 << ":" << " ";
        cin >> arr[i];
    }

    cout << "Cac phan tu da nhap : " << endl;
    for ( int i = 0 ; i < n ; i++){
        cout << "Phan tu thu " << i + 1 << ":" << arr[i] << " " << endl;;
    }

    int tong = tinhtong(arr, n);
    cout << "Tong cac phan tu la : " << tinhtong(arr ,n) << endl;

    int demnt = demsonguyento(arr , n);
    cout << "Cac so nguyen to co trong mang la : "<<demnt<< endl;

    int sochan = demsochan(arr, n);
    cout << "So chan co trong mang la : "<< sochan << endl;

    int sole = demsole(arr, n);
    cout << "So le co trong mang la : " << sole << endl;

    cout << "So lon nhat trong mang la : "<< solonnhat(arr, n)<< endl;

    xoaphantu(arr ,n, 0); 
    cout << "Mang sau khi bi xoa phan tu dau tien : " << endl ; 
    for ( int i = 0 ; i < n ; i ++ ){
        cout << arr[i] << " ";
    }
    system ("pause");

}