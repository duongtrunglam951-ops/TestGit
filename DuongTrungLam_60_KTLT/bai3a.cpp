#include <iostream>
using namespace std;


int nCk(int n , int k){
    if (k == 0 || n == k){
        return 1;
    } else{
        return nCk (n-1 , k) + nCk (n-1 , k-1);
    }
}

int main (){
    int n; 
    int k;
    cout << "Nhap n va k : ";
    cin >> n >> k;
    cout <<"To hop chap k cua n phan tu : " << nCk(n , k) << endl;
    system ("Pause");

}