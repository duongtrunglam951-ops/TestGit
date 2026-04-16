#include <iostream>
#include <string>
#include <sstream>
using namespace std;

int main (){
    string s;
    cout << "Nhap chuoi muon dem ki tu : ";
    getline (cin, s);

    stringstream ss(s);
    string dem;
    while (ss >> dem ){
        cout << dem.length() << " " ;
    }
    cout << endl;
    
    system ("pause");
}