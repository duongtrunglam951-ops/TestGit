#include <iostream>
#include <math.h>
using namespace std;

double tbnhan(int arr[] , int n){
    int count = 0;
    int product = 1.0;

    for(int i = 0 ; i < n ; i++){
        if(arr[i] > 0){
            count++;
            product *= arr[i];
        }
    }

    if(count == 0){
        return 0;
    }

    return pow(product, 1.0 / count);
}

int main(){
    int n;
    cout << "Nhap so luong phan tu : ";
    cin >> n;

    int a[1000];

    for(int i = 0 ; i < n ; i ++){
        cin >> a[i];
    }

    tbnhan(a , n);
    cout << "Trung binh nhan cua mang la : " << tbnhan(a , n) << endl;
    system("pause");
}