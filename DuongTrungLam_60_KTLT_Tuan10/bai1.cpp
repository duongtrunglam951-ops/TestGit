#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main (){
    ofstream file("baitap1.txt");
    if (!file.is_open()){
        cerr << "Khong the mo file baitap1.txt " << endl;
        return -1;
    }
    file << "Khong co viec gi kho \n";
    file << "Chi so long khong ben \n";
    file <<"Dao nui va lap bien \n";
    file <<"Quyet chi at lam nen ";
    file.close();
    cout << "Da ghi du lieu vao file !";
    system ("pause");
}