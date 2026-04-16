#include <iostream>
#include <string>
using namespace std;

struct Employee {
    string ten;
    int maNV;
};

int main() {
    Employee* nhanViens[1];

    Employee nv1 = {"Alex", 1002};
    nhanViens[0] = &nv1;
    cout << "Employee Name : " << nhanViens[0]->ten << endl;
    cout << "Employee ID : " << nhanViens[0]->maNV << endl;

    system("pause");
}
