#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Nhap so luong phan tu mang : ";
    cin >> n;

    int arr[100];
    cout << "Nhap cac phan tu co trong mang : \n";
    for ( int i = 0 ; i < n ; i++){
        cin >> arr[i];
    } 

    int max = arr[0];
    for (int i = 0 ; i < n ; i++){
        if(arr[i] > max){
            max = arr[i];
        }
    }

    int frequency[101] = {0};
    for (int i = 0 ; i< n ; i++){
        frequency[arr[i]]++;
    }

    int xhnn = arr[0];
    int slxh = frequency[arr[0]];
    for ( int i = 1 ; i <= max ; i++){
        if(frequency[i] > slxh){
            xhnn = i;
            slxh = frequency[i];
        }
    }
    int demgtkhac = 0;
    for ( int i = 0 ; i <= max ; i++){
        if(frequency[i] > 0){
            demgtkhac++;
        }
    }
    cout << "Gia tri xuat hien nhieu nhat : " << xhnn << endl;
    cout << "So luong xuat hien : " << slxh << endl;
    cout << "So gia tri khac nhau : " << demgtkhac << endl;
    system ("pause");
}