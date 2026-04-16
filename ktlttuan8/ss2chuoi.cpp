#include <iostream>
#include <cstring>

using namespace std;

void sschuoi() {
    const char* chuoi1 = "hellooooo";
    const char* chuoi2 = "world";
    int ketqua = strcmp(chuoi1, chuoi2); // so sanh 2 chuoi 
    if (ketqua == 0) {
        cout << "Hai chuoi giong nhau." << endl;
    } else if (ketqua < 0) {
        cout << "Chuoi \"" << chuoi1 << "\" nho hon chuoi \"" << chuoi2 << "\"." << endl;
    } else {
        cout << "Chuoi \"" << chuoi1 << "\" lon hon chuoi \"" << chuoi2 << "\"." << endl;
    }
}

int main() {
    sschuoi();
    cin.get(); // Dừng màn hình console
    system ("pause");
}
