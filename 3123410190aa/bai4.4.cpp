#include <iostream>
#include <fstream>
#include <string>
using namespace std;

bool dauhieucuatu (char c){
    return  (c ==  ' ' || c == ',' || c == ';' || c == ':' || c == '.' || c == '\n' || c == '\t'|| c == '-'); 
}
int demsotutrongdong (string &str ){
    int sotu = 0;
    bool checktu = false;
    for ( char c : str){
        if (!checktu && !dauhieucuatu(c)){
            sotu++;
            checktu = true;
        } else if ( checktu && dauhieucuatu(c)){
            checktu=false;
        }
    }
    return sotu;
}

int sotutrongfile (string &tenfile){
    ifstream file (tenfile);
    if (!file.is_open()){
        cerr << "Khong the mo file" << tenfile << endl;
        return -1;
    }
    int sotu = 0;
    string dong;
    while (getline(file , dong)){
        sotu += demsotutrongdong(dong);
    }
    file.close();
    return sotu;
}
int main (){
    string tenfile;
    cout <<"Nhap ten file : ";
    getline (cin , tenfile);

    int sotu = sotutrongfile(tenfile);
    cout << "So tu trong file " << tenfile << " la : " << sotu << endl;
    system ("pause");

}