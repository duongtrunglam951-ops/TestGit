#include <iostream>
#include <cstring>
using namespace std;

string xoakhoangtrang (string str){
    string result;
    for ( char c : str ){
        if (!isspace(c)){ 
            result += c;
        }
    }
    return result;
}

int main (){
    string nhap;
    cout <<"Nhap chuoi : ";
    getline(cin , nhap);
    string result = xoakhoangtrang(nhap);
    cout <<"Chuoi sau khi xoa khoang trang : " << result << endl;
    system ("pause");
}