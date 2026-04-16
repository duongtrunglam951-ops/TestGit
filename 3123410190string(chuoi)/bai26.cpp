#include <iostream>
#include <string>
using namespace std;

bool check(string &str){
    bool result = true;
    if (!isupper(str[0])){
        result = false;
    }
    for (int i = 1; i < str.length(); i++){
        if (str[i] == ' '){
            if (!isupper(str[i+1])){
                result = false;
                break;
            }
        }
    }
    return result;
}

int main (){
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);
    bool output = check(nhap);
    cout << "Chuoi nay la chuoi tieu de dung hay khong : " <<(output ? "True"  : "False " )<< endl;
    system("pause");
}
