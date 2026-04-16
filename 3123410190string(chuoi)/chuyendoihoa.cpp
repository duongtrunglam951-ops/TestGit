#include <iostream>
#include <string>
using namespace std;

string check(string &str){
    for (int i = 0 ; i < str.length() ; i++){
        if ( str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32;
        }
    }
    return str;
}
int main(){
    string s;
    cout << "Nhap chuoi : ";
    getline (cin , s);

    string output = check(s);
    cout << "Da thay doi : " << output << endl;
    system ("pause");
}