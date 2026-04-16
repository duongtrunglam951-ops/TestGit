#include <iostream>
#include <string>
using namespace std;

string chuyendoi(string &str){
    string &result = str;
    bool check = true;

    for ( int i = 0 ; i < result.length() ; i++ ){
        if (result[i] >= 'a' && result[i] <= 'z'){
            if(check){
            result[i] = result[i] - 32;
            check = false;
            } 
        } else {
            check = true;
        }
        if (result[i] == ' '){
            check = true;
        }
    }
    return result;
}

int main(){
    string str;
    cout <<"Nhap chuoi : ";
    getline (cin, str);
    chuyendoi(str);
    cout << "Da chuyen doi chuoi : " << str << endl;
    system ("pause");
}