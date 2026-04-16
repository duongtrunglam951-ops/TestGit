#include <iostream>
using namespace std;

void sapXepTangDan(int *arr, int n) {
    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (arr[i] > arr[j]) {
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}

void sapxepGiamDan(int *arr , int n){
    for ( int i = 0 ; i < n - 1; i++){
        for (int j = i + 1 ; j < n; j++){
            if( arr[i] < arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}
int timsochan(int *arr , int n){
    int sochan = 0;
    for ( int i = 0 ; i < n ; i++){
        if (arr[i] % 2 == 0){
            sochan++;
        }
    }
    return sochan;
}

int timsole(int *arr , int n){
    int sole = 0;
    for ( int i = 0 ; i < n; i++){
        if ( arr[i] % 2 != 0){
            sole++;
        }
    }
    return sole;
}

void tachMangChanLe(int *arr, int n, int *arrChan, int *arrLe, int &nChan, int &nLe) {
    nChan = 0;
    nLe = 0;
    for (int i = 0; i < n; ++i) {
        if (arr[i] % 2 == 0) {
            arrChan[nChan++] = arr[i];
        } else {
            arrLe[nLe++] = arr[i];
        }
    }
}

int main() {
    int n;
    cout << "Nhap so phan tu cua mang: ";
    cin >> n;

    int *arr = new int[n];

    cout << "Nhap cac phan tu cua mang:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "Phan tu thu " << i + 1 << ": ";
        cin >> arr[i];
    }

    cout << " Xuat Mang : "<< endl;
    for (int i = 0 ; i < n; i++){
        cout << "Phan tu thu "<< i + 1<<" : " ;
        cout << arr[i] << endl;
    }

    sapXepTangDan(arr, n);
    cout << "Mang sau khi sap xep tang dan: ";
    for (int i = 0; i < n; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    sapxepGiamDan(arr, n);
    cout << "Mang sau khi sap xep giam dan: ";
    for ( int i = 0; i < n; i++){
        cout << arr[i]<< " ";
    }
    cout << endl;

    cout << "Co "<<timsochan(arr , n)<<" so chan "<<endl;
    cout << "Co "<<timsole(arr , n)<<" so le "<<endl;
    
    int *arrChan = new int[n];
    int *arrLe = new int[n];
    int nChan, nLe;

    tachMangChanLe(arr, n, arrChan, arrLe, nChan, nLe);

    cout << "Mang so chan: ";
    for (int i = 0; i < nChan; ++i) {
        cout << arrChan[i] << " ";
    }
    cout << endl;

    cout << "Mang so le: ";
    for (int i = 0; i < nLe; ++i) {
        cout << arrLe[i] << " ";
    }
    cout << endl;

    delete[] arr;
    delete[] arrChan;
    delete[] arrLe;

    system ("pause");
    return 0;
}
