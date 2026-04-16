#include <iostream>
using namespace std;

int dodai(char *s){
    int dodai = 0;
    while ( *s != '\0'){ 
        dodai++;
        s++;
    }
    return dodai;
}

int main (){
    char s[100];
    cout << "Nhap chuoi : ";
    cin.getline(s,100);
    cout << "Do dai cua chuoi la : "<< dodai(s) << endl;
    system ("pause");
}