#include <iostream>
#include <fstream>

using namespace std;

void insertionSort (int a[], int n){
    for ( int i = 1 ; i < n ; i++){
        int x = a[i] , vitri = i - 1;
        while ( vitri >= 0 && x < a[vitri]){
            a[vitri + 1] = a[vitri];
            --vitri;
        }
        a [vitri + 1 ] = x;
    }
}

int main (){
    int a[1000] , n ;
    ifstream file("selection.txt");
    file >> n;
    cout << n << endl;
    for (int i = 0; i < n; i++){
        file >> a[i];
    }
    insertionSort (a , n);
    for ( int i = 0 ; i < n ; i ++ ){
        cout << a [i] << " ";
    }

    system ("pause");
}