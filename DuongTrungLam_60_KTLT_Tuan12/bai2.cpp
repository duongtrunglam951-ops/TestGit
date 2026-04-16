#include <iostream>
#include <fstream>
#include <string>

using namespace std;
const int maxrow = 100;
const int maxcol = 100;

int main (){
    int m, n;
    int arr[maxrow][maxcol];
    string doc;

    ifstream file ("Exercise4.14.csv");
    if (!file){
        cerr << "Khong the mo tep." << endl;
        return -1;
    }
    while (getline(file , doc)){
        string check;
        bool dautien = true;

        for ( char c : doc ){
            if (c == ','){
                cout << " ";
                dautien = false;
            } else{
                if(!dautien){
                    cout << c;
                } else if ( c!= ' '){
                    cout << c;
                    dautien = false;
                }
            }
        }
        cout << endl;
    }
    file.close();
    system ("pause");
}