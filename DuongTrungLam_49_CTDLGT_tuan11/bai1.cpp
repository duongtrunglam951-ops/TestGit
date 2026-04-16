#include <iostream>
using namespace std;

void swap (int &a , int &b){
    int temp = a;
    a = b;
    b = temp;
}
void bubblesort(int a[] , int n){
    for ( int i = 0 ; i < n - 1 ; i++){
        for ( int j = 0 ; j < n - i - 1 ; j ++){
            if ( a[j] > a [j + 1]){
                swap(a[j] , a[j+1]);
            }
        }
    }
}

void insertionsort(int a[] , int n ){
    for ( int i = 1 ; i < n; i++){
        int x = a[i] ; 
        int vitri = i - 1;
        while ( vitri >= 0 && x < a[vitri]){
            a[vitri + 1] = a[vitri];
            vitri--;
        }
        a [vitri + 1 ] = x;
    }
}