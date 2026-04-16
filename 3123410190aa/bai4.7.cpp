#include <iostream>
#include <fstream>

using namespace std;

int main() {
    ofstream file("CPlus.txt", ios::app); 

    if (!file.is_open()) {
        cout << "Khong the mo tep !" << endl;
        return 1;
    }

    cout << "Nhap du lieu can them vao tep : ";
    string data;
    getline(cin, data);

    file << data << endl;

    file.close();

    cout << "Du lieu da duoc them vao tep !" << endl;

    system ("pause");
}
