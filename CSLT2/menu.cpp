#include <iostream>
using namespace std;

int main(){
    int choice;

    cout << "=====MENU===== \n";
    cout <<"1. Hoc lap trinh C \n";
    cout <<"2. Hoc lap trinh C++ \n" ;
    cout <<"3. Hoc lap trinh Python \n";
    cout << "============== \n";
    cout << "Nhap su lua chon cua ban : ";
    cin >> choice;
    switch(choice){
        case 1 :
        cout << "Ban da chon : Hoc lap trinh C \n";
        break;
        case 2 : 
        cout << "Ban da chon : Hoc lap trinh C++ \n";
        break;
        case 3 : 
        cout << "Ban da chon : Hoc lap trinh Python \n";
        break;
    }
    system ("pause");
}
