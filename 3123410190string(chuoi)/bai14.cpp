#include <iostream>
#include <string>
using namespace std;

int main() {
    string nhap;
    cout << "Nhap chuoi : ";
    getline(cin, nhap);

    int sum = 0;
    int number = 0;
    bool timchuso = false;

    for (char c : nhap) {
        if ( c >= '0' && c <= '9') { 
            number = number * 10 + ( c - '0' ); 
            timchuso = true;
        } else {
            if (timchuso) { 
                sum += number;
                number = 0;
                timchuso = false;
            }
        }
    }

    if (timchuso) {
        sum += number;
    }

    cout << "Tong cac so cua chuoi tren : " << sum << endl;

    system ("pause");
}
