#include <iostream>
#include <string>
using namespace std;

bool checkkitudb(char c){
    return !(c >= 'a' && c<= 'z') && !(c >='A' && c <= 'Z') && !(c >= '0' && c <= '9');
}

string xoakitudb(string &str){
    string result = "";
    for ( char c : str){
        if (!checkkitudb(c)){
            result += c;
        }
    }
    return result;
}

int main (){
    string nhap;
    cout <<"Nhap chuoi : ";
    getline(cin , nhap);
    string output = xoakitudb(nhap);
    cout << "Cac ki tu dac biet trong chuoi da duoc xoa : " << output << endl;
    system ("pause");
}