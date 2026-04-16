#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Nhap so luong diem : ";
    cin >> n;

    int x[100] , y[100];

    for(int i = 0 ; i < n ; i++){
        cout << "Nhap toa do P " << i + 1 << "( x y ): ";
        cin >> x[i] >> y[i];
    }

    int tren = 0 ;
    int duoi = 0;
    int thuoc = 0;

    for(int i = 0 ; i < n ; i++){
        int result = 3 * x[i] + 4 * y[i] + 1;

        if(result > 0){
            tren++;
        } else if ( result < 0){
            duoi++;
        } else {
            thuoc++;
        }
    }
    cout << "So diem tren duong thang : " << tren << endl;
    cout << "So diem duoi duong thang : " << duoi << endl;
    cout << "So diem thuoc duong thang : " << thuoc << endl;
    system("pause");
}