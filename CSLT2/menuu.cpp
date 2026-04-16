#include <iostream>
using namespace std;

void menu(){
    cout << "========MENU========" << endl;
    cout << "1. Lap trinh Python \n";
    cout << "2. Lap trinh C++ \n";
    cout << "3. Lap trinh C \n";
    cout << "===================== \n";
}
int main(){
    int choice;
    menu();
    cout << "Nhap su lua chon cua ban : ";
    cin >> choice;
    switch (choice)
    {
    case 1:
        cout << "Ban da chon lap trinh Python \n";
        break;
    case 2 :
        cout << "Ban da chon lap trinh C++ \n";
        break;
    case 3 :
        cout << "Ban da chon lap trinh hoc C \n";
        break;
    default:
        cout <<"Lua chon khong hop le ! \n";
        break;
    }
    system ("pause");
}