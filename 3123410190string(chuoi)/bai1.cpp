#include <iostream>
#include <string>
using namespace std;

void daonguoc(string &str){
    int n = str.length();
    for (int i = 0 ; i < n / 2 ; i++){
         char temp = str[i];
         str[i] = str[n - i - 1];
         str [n - i - 1] = temp;
    }
}    

int main (){
    string nhap;
    cout << "Nhap chuoi : ";
    getline (cin , nhap);
    daonguoc(nhap);
    cout << "Chuoi da duoc dao nguoc : " << nhap << endl;
    system ("pause");
}
    