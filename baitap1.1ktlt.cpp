#include <iostream>
#include <iomanip>
#include <math.h>

using namespace std;

int main (){
    long t;
    cout << " Nhap so giay ma ban mong muon = ";
    cin >> t;
    long gio , phut , giay;
    gio = t / 3600;
    phut = ( t % 3600) / 60; 
    giay = t % 60;
    cout <<"Chuyen doi thanh = "<< gio << 'h' << " "<< phut << 'm' << " "<< giay << 's' << "\t " << endl;
    return 0;

}