#include <iostream>
#include <string>
using namespace std;

int check(string &str , char t1 , char t2){
    int dem = 0;
    for ( int i = 0 ; i < str.length(); i++ ){
        if ((str[i] == t1 && str[i + 2] == t2) || (str[i] == t2 && str[i + 2] == t1)){;
            dem++;
        }
    }
    return dem;
}

int main (){
    string nhap;
    cout <<"Nhap chuoi : ";
    getline(cin , nhap);
    int dem = check(nhap , 'e' , 'g');
    cout << "In ra : " << nhap << " -> " << dem << endl;
    system ("pause");
}