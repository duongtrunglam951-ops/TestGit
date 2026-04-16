#include <iostream>
#include <string>
using namespace std;

bool nguyenam(char c){
    return c == 'a' || c == 'i' || c == 'e' || c == 'o' || c == 'u';
}

string demnguyenam (string &str , int n){
    int dem = 0;
    string result;

    for ( char c : str){
        if(nguyenam(c)){
            result += c;
            dem++;
            if (dem == n){
                break;
            }
        }
    }
    if (dem < n){
        cout << "The number of vowels present in the string is less than n" << endl;
        result = "";
    }
    return result;
}

int main (){
    int n;
    string nhap;
    cout <<"Nhap chuoi : ";
    getline (cin , nhap);

    cout << "Nhap so luong nguyen am : ";
    cin >> n;
    
    string output = demnguyenam(nhap , n);
    cout <<"Extract the first " << n << " number of vowels from the said string : " << output << endl;
    system ("pause");
}