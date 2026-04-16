#include <iostream>
#include <string>
using namespace std;

string check(string &str){
    int i = 0;
    while ( str[i] != '\0' ){
        if (str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32;
        } else if( str[i] >= 'A' && str[i] <= 'Z'){
            str[i] = str[i] + 32;
        }
        i++;
    }
    return str;
}

int main (){
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin , nhap);
    string output = check(nhap);
    cout << "Da thay doi ky tu hoa thanh thuong va nguoc lai : " << output << endl;
    system ("pause");
}