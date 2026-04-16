#include <iostream>
using namespace std;

int main(){
    char nguoichoi1 , nguoichoi2;
    cout << "Nguoi 1 nhap : b = (Bua) , k = (Keo) , a = (Bao) : ";
    cin >> nguoichoi1;
    cout << "Nguoi 2 nhap : b = (Bua) , k = (Keo) , a = (Bao) : ";
    cin >> nguoichoi2;
    
    if (nguoichoi1 == nguoichoi2){
        cout <<"Hoa nhau \n";
        return 0;
    }
    if ((nguoichoi1 == 'b' && nguoichoi2 == 'k') || (nguoichoi1 == 'k' && nguoichoi2 == 'a') || (nguoichoi1 == 'a' && nguoichoi2 == 'b')){
        cout <<"Nguoi choi 1 thang \n";
        cout <<"Nguoi choi 2 thua \n";
    } else{
        cout <<"Nguoi choi 1 thua \n";
        cout <<"Nguoi choi 2 thang \n";
    }
    system("pause");
}