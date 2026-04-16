#include <iostream>
#include <string>
using namespace std;

int main(){
    int tong = 0;
    string s;
    cout <<"Nhap chuoi : ";
    getline (cin, s);
    for ( char c : s){
        if ( c == ' '){
            tong++;
        }
    }
    tong++;
    cout << tong;
    system ("Pause");
}