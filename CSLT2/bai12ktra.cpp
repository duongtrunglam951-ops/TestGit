#include <iostream>
using namespace std;

int timX(int a[] , int n , int x){
    int count = 0;
    for(int i = 0 ; i < n ; i++){
        if(a[i] == x){
            count++;
        }
    }
    return count;
}

int main(){
    int n;
    cout << "Nhap so nguyen n : ";
    cin >> n;

    int x;
    cout << "Nhap so X can tim : ";
    cin >> x;

    int a[1000];
    
    for(int i = 0 ; i < n ; i++){
        cin >> a[i];
    }
    
    cout << "X co trong mang la : " << timX(a , n , x);
    system("pause");
}