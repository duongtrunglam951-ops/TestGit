#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main(){
    ifstream file("input.txt");
    int dem = 0;
    string dong;
    while (!file.eof()){
        getline (file ,dong);
        dem++;
    }
    file.close();
    cout << "So dong doc tu file input.txt la : " << dem << endl;
    system ("pause");
}