#include <iostream>
using namespace std;

int main(){
    int thang , nam;
    cout << "Nhap thang : ";
    cin >> thang;
    switch (thang){
        case 1 :
        case 3 :
        case 5 :
        case 7 :
        case 8 :
        case 10 :
        case 12 : cout << "Co 31 ngay \n"; break;
        case 4 :
        case 6 :
        case 9 : 
        case 11 : cout << "Co 30 ngay \n"; break;
        case 2 : cout << "Nhap nam : ";
        cin >> nam;
        if ((nam % 4 == 0 && nam % 100 != 0) || nam % 400 == 0){
            cout << "Co 29 ngay \n";
        } else {
            cout << "Co 28 ngay \n";
        }
    }
    system ("pause");
}