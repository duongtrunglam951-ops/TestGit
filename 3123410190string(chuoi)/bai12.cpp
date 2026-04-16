#include <iostream>
#include <string>
using namespace std;

string check(string &str){
    string result;
    for ( int i = 0 ; i < str.length() ; i ++ ){
        if (str[i] % 2 != 0 && str[i+1] % 2 != 0){
            result += str[i];
            result += '-';
        } else {
            result += str[i];
        }
    }
    return result;
}

int main (){
    string nhap;
    cout <<" Nhap chuoi day so : ";
    getline (cin , nhap);
    string output = check(nhap);
    cout << "Day so da duoc chen : " << output << endl;
    system ("pause");
}