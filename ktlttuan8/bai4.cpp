#include <iostream>
#include <string>
using namespace std;

void chuyenkitudautienthanhhoa(string &str) {
    bool ktdautien = true; 

    for (char &c : str) {
        if (ktdautien && (c >= 'a' && c <= 'z')) {
            c = c-32; 
            ktdautien = false;
        } else if (c == ' ') {
            ktdautien = true;
        }
    }
}

int main() {
    string nhap;
    cout <<"Nhap chuoi : ";
    getline(cin , nhap);
    chuyenkitudautienthanhhoa(nhap);
    std::cout << "Chuoi sau khi doi ky tu dau tien cua moi tu thanh ky tu hoa: " << nhap << std::endl;

    system ("pause");
}
