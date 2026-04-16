#include <iostream>
#include <string>
using namespace std;

int check (string &str){
    for (int i = 0 ; i < str.length() ; i++){
        if (str[i] == str[i+1]){
            return true;
        } else {
            return false;
        }
    }
}

int main (){
    string nhap;
    cout <<"Nhap chuoi : ";
    getline (cin , nhap);
    if(check(nhap)){
        cout << "True" << endl ;
    } else {
        cout << "False" << endl ;
    }
    system ("pause");
}