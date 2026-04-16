#include <iostream>
using namespace std;

void nhapMang2Chieu(int a[][100], int dong, int cot) {
    cout << "Nhap phan tu cho mang 2 chieu (" << dong << " x " << cot << "):" << endl;
    for (int i = 0; i < dong; i++) {
        for (int j = 0; j < cot; j++) {
            cout << "a[" << i << "][" << j << "] = ";
            cin >> a[i][j];
        }
    }
}

void xuatMang2Chieu(int a[][100] , int dong , int cot){
    for ( int i = 0 ; i < dong ; i++){
        for ( int j = 0 ; j < cot ; j++){
            cout << a[i][j] << " ";
        }
        cout << endl;
    }
}

void tinhTong(int a[][100] , int dong , int cot){
    int tong = 0;
    for(int i = 0 ; i < dong ; i++){
        for ( int j = 0 ; j < cot ; j++){
            tong += a[i][j];
        }
    }
    cout << "Tong cua mang la : " << tong << endl;
}

void tinhTongChan(int a[][100], int dong , int cot){
    int tongchan = 0;
    for ( int i = 0 ; i < dong ; i++){
        for ( int j = 0 ; j < cot ; j++){
            if(a[i][j] % 2 == 0){
                tongchan += a[i][j];
            }
        }
    }
    cout << "Tong chan cua mang la : " << tongchan << endl;
}

void tinhTongLe(int a[][100] , int dong , int cot){
    int tongle = 0;
    for ( int i = 0 ; i < dong ; i++){
        for ( int j = 0 ; j < cot ; j++){
            if (a[i][j] % 2 != 0){
            tongle += a[i][j];
            }
        }
    }
    cout << "Tong le cua mang la : " << tongle << endl;
}

void tinhTongMotDong(int a[][100] , int dong , int cot){
    for ( int i = 0 ; i < dong ; i++){
        int tongdong = 0;
        for ( int j = 0 ; j < cot ; j++){
            tongdong += a[i][j];
        }
        cout << "Tong dong " << i + 1 << " la : " << tongdong << endl;
    }
}

void tinhTongMotCot(int a[][100] , int dong , int cot){
    for( int j = 0 ; j < cot ; j++){
        int tongcot = 0;
        for ( int i = 0 ; i < dong ; i++){
            tongcot += a[i][j];
        }
        cout << "Tong cot " << j + 1 << " la : " << tongcot << endl;
    }
}

void tinhRaTong2Mang(int a[][100] , int b[][100] ,int c[][100] , int dong , int cot){
    for(int i = 0 ; i < dong ; i++){
        for ( int j = 0 ; j < cot ; j++){
            c[i][j] = a[i][j] + b[i][j];
            cout << c[i][j] << " ";
        }
        cout << endl;
    }
}


int main(){
    int a[100][100];
    int b[100][100];
    int c[100][100];
    int dong , cot;
    cout << "Nhap mang 2 chieu thu nhat : " <<endl; 
    cout << "Nhap so dong : ";
    cin >> dong;
    cout << "Nhap so cot : ";
    cin >> cot;
    nhapMang2Chieu(a , dong , cot);
    cout << "Mang 2 chieu thu nhat vua nhap la : " << endl;
    xuatMang2Chieu(a , dong , cot);
    cout << endl;

    cout <<"Nhap mang 2 chieu thu hai : " << endl;
    nhapMang2Chieu(b , dong , cot);
    cout << "Mang 2 chieu thu hai vua nhap la : " << endl;
    xuatMang2Chieu( b , dong ,cot);
    cout << endl;
    tinhTong(a, dong ,cot);
    cout << endl;
    tinhTongChan(a , dong ,cot);
    cout << endl;
    tinhTongLe(a , dong ,cot);
    cout << endl;
    tinhTongMotDong(a , dong , cot);
    cout << endl;
    tinhTongMotCot(a , dong ,cot);
    cout << endl;
    cout << "Mang tong cua 2 mang vua nhap : " << endl ;
    tinhRaTong2Mang(a , b , c , dong ,cot);
    char str[2000] = "Duong Trung Lam \nLop : DCT1233 \nMSSV : 3123410190\n";
    cout << str;
    system("pause");
}