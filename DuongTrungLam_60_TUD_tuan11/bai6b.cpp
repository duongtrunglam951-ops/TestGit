#include <iostream>
#include <string>
#include <sstream>

using namespace std;

string intToString(int num) {
    stringstream ss;
    ss << num;
    return ss.str();
}

int main() {
    int num = 12345;
    string str = intToString(num);
    cout << "So " << num << " duoc chuyen thanh chuoi: " << str << endl;
    system ("pause");
}
