#include <iostream>
#include <string>
using namespace std;


int main (){
    string nhap;
    cout <<"Nhap chuoi : ";
    getline(cin , nhap);
    int dem = 0;
    for (int i = 0 ; i < nhap.length() ; i++){
        if (nhap[i] == ' '){
            dem++;
        }
    }
    dem++;
    cout << "So luong tu trong chuoi la : "<< dem << endl;
    system ("pause");
}