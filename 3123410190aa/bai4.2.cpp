#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main (){
    ifstream file("input.txt");
    string doc;
    while(!file.eof()){
        getline (file , doc);
        cout << doc << endl;
    }
    file.close();
    system ("pause");
}