#include <iostream>
#include <fstream>
using namespace std;
int main (){
    ifstream file ("Exercise4.15.txt");
    if (!file){
        cerr << "Khong the mo file." << endl;
        return -1;
    }
    int tongso = 0;
    int tongchuso = 0;
    int num;
    while (file >> num ){
        tongso += num;
        tongchuso++;
    }
    file.close();

    int average = tongso / tongchuso;

    cout << "Average : " << average << endl;
    system ("pause");
}