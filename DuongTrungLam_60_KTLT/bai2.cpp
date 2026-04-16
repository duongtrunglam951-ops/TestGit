#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main (){
    ifstream file("baitap1.txt");
    if(!file.is_open()){
        cerr << "Khong the doc file baitap1.txt " << endl;
        return -1;
    }
    string line;
    while (!file.eof()){
        getline (file ,line);
        cout << line << endl ;
    }
    file.close();
    system ("pause");
    
}