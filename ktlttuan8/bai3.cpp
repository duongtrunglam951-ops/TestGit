#include <iostream>
#include <cstring>

using namespace std;

char hoathanhthuong(char c){
    if ( c >= 'A' && c <= 'Z'){
        return c + 32;
    }
    return c;
}

int main (){
    char nhap [1000000];
    cout << "Nhap chuoi : ";
    cin.getline (nhap , 10000000);
        for ( char &c : nhap){
        c = hoathanhthuong(c);
    }
    cout << "Chuoi ky tu thuong : " << nhap << endl;
    system ("pause");
}