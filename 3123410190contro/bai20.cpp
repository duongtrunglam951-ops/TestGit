#include <iostream>
#include <string>
using namespace std;

struct HocSinh {
    string hoTen;
};

int main() {
    HocSinh hs1;
    hs1.hoTen = "John Mc";

    HocSinh *conTro = &hs1;

    cout << conTro->hoTen << " ";
    
    cout << conTro->hoTen << endl;

    system ("pause");
}
