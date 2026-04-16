#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main() {
    string s;
    cout << "Nhap chuoi : ";
    getline (cin , s);

    string xoa;
    cout <<"Nhap tu can xoa : ";
    getline (cin , xoa);

    stringstream ss(s);
    string token;

    while (ss >> token){
        if (token != xoa ){
            cout << token << " ";
        }
    }
    cout << endl;
    system ("pause");
}
