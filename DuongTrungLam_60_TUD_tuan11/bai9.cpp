#include <iostream>
#include <string>
using namespace std;

void viethoadau(string &s) {
    bool action = true; 
    for (char &c : s) {
        if (c == ' ') { 
            action = true;
        } else if (action) { 
            if (c >= 'a' && c <= 'z') { 
                c -= 32; 
            }
            action = false; 
        }
    }
}

int main() {
    string nhap;
    cout << "Nhap chuoi: ";
    getline(cin, nhap); 
    viethoadau(nhap);
    cout << "Chuoi sau khi chuyen doi: " << nhap << endl;
    system ("pause");
}
