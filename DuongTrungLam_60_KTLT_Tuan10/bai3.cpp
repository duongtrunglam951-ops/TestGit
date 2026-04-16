#include <iostream>
#include <string>
#include <fstream>
using namespace std;

int main (){
    int dem = 0;
    string line;
    ifstream file("baitap1.txt");
    if (!file.is_open()){
        cerr << "Khong the mo file baitap1.txt" << endl;
        return -1;
    }
    while (!file.eof()){
        getline(file , line);
        dem++;
    }
    file.close();
    cout << "So dong cua file bt1 la : " << dem << endl;
    system ("pause");
}