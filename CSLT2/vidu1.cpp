#include <iostream>
using namespace std;
int main(){
    int n;
    cout << "Nhap so nguyen duong n co ba chu so : ";
    cin >> n;
    if(n>100 && n<999){
        int tram = n / 100;
        int chuc = (n / 10 ) % 10;
        int donvi = n % 10;
        int sum = tram + chuc + donvi;
        cout << "Tong cac chu so tren =  " << sum << endl;
    }   else {
        cout << "Vui long nhap 3 chu so !" << endl;
    }
        system ("pause");

}