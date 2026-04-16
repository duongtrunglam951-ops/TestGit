#include <iostream>
#include <fstream>
using namespace std;

int main(){
    ofstream file("input.txt");
    file << "Khong co viec gi kho \n";
    file << "Chi so long khong ben \n";
    file << "Dao nui va lap bien \n";
    file << "Quyet chi at lam nen";
    file.close();
    cout <<"Da ghi du lieu vao file input.txt";
    system ("pause");
}