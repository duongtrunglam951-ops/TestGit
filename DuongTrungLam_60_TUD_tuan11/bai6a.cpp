#include <iostream>
#include <string>
#include <sstream>

using namespace std;

int stringToInt(const string &str) {
    stringstream ss(str);
    int num;
    ss >> num;
    return num;
}

int main() {
    string str = "12345";
    int num = stringToInt(str);
    cout << "Chuoi '" << str << "' duoc chuyen thanh so: " << num << endl;
    system("pause");
}
