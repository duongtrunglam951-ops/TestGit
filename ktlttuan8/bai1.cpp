#include <iostream>
#include <cstring>

using namespace std;

void sothanhchuoi(){
    int n = 123;
    string str = to_string(n);
    cout << "So thanh chuoi : " << str << endl;
}

void chuoithanhso(){
    string str ="123";
    int n = stoi(str);
    cout << "Chuoi thanh so : " << n << endl;
}

int main (){
    chuoithanhso();
    sothanhchuoi();
    system ("pause");
}