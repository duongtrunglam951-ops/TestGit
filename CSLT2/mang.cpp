#include <iostream>
using namespace std;

int tong(int n, int a[]) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    return sum;
}

int tongchanle(int n, int a[]) {
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += a[i];
    }
    if (sum % 2 == 0) {
        cout << "Tong la so chan: ";
    } else {
        cout << "Tong la so le: ";
    }
    return sum;
}

void themPhanTuViTriThuI(int *&arr, int &n, int giaTri, int viTri) {
    if (viTri < 0 || viTri > n) {
        cout << "Vi tri khong hop le!" << endl;
        return;
    }

    int *arrMoi = new int[n + 1];

    for (int i = 0; i < viTri; i++) {
        arrMoi[i] = arr[i];
    }

    arrMoi[viTri] = giaTri;

    for (int i = viTri; i < n; i++) {
        arrMoi[i + 1] = arr[i];
    }

    delete[] arr;
    arr = arrMoi;
    n++; 
}

int main() {
    int n;
    cout << "Nhap n so luong phan tu: ";
    cin >> n;
    
    int *a = new int[n]; 

    for (int i = 0; i < n; i++) {
        cout << "Nhap so phan tu thu " << i << ": ";
        cin >> a[i];
    }

    cout << "Mang ban da nhap la: " << endl;
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    cout << "Tong cac phan tu trong mang la: " << tong(n, a) << endl;
    cout << tongchanle(n, a) << endl;

    int max = a[0];
    for (int i = 0 ; i < n ; i++){
        if( max < a[i]){
            max = a[i];
        }
    }
    cout << "So lon nhat trong mang la : " << max << endl;

    int giatricantim;
    cout << "Nhap gia tri ban muon tim trong mang : ";
    cin >> giatricantim;

    int viTri = -1;
    for (int i = 0 ; i < n ; i++){
        if (a[i] == giatricantim){
            viTri = i;
            break;
        }
    }
    if (viTri != -1){
        cout << "Gia tri " << giatricantim << " trong mang nam o : " << viTri << endl;
    } else {
        cout << "Khong co gia tri do trong mang !" << endl;
    }
    themPhanTuViTriThuI(a, n, 28, 3);

    cout << "Mang sau khi them phan tu: " << endl;
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
    cout << endl;

    delete[] a;

    system ("pause");
}
