#include <iostream>
#include <string>
using namespace std;

int check (string &str){
    int dem = 0;
    for (int i = 0 ; i < str.length() ; i++){
        if (str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'){
            dem++;
        }
    }
    return dem;
}

int main (){
    string nhap;
    cout <<"Nhap chuoi :";
    getline(cin , nhap);

    int dem = check (nhap);
    cout <<"So luong nguyen am trong chuoi la : " << dem << endl;
    system ("pause");
}