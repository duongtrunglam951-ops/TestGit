#include <iostream>
#include <cstring>

using namespace std;
char thuongthanhhoa(char c){
    if ( c >= 'a' && c <= 'z' ){
        return c - 32;
    }
    return c;
}
int main()
{
    char nhap[1000000];
    cout << "Nhap chuoi : ";
    cin.getline(nhap , 100000000000);
    for (char &c : nhap){
        c = thuongthanhhoa(c);
    }
    cout << "Chuoi ky tu hoa : " << nhap << endl;
    system ("pause");
}