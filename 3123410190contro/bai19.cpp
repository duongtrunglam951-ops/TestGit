#include <iostream>
#include <string>
using namespace std;

struct connguoi{
    string ten;
    string diaChi;
};

int main() {
    connguoi nguoi;
    connguoi *contro = &nguoi;

    contro->ten = "John Alter";
    contro->diaChi = "Court Street";

    cout << contro->ten << " from " << contro->diaChi << endl;

    system ("pause");
}
