#include <iostream>
using namespace std;
int main(){
    int t;
    cout << "Nhap vao giay ban muon : ";
    cin >> t;
    if (t >= 3600){
        int gio = t / 3600;
        int phut = ( t % 3600 ) / 60;
        int giay = t % 60;
        cout << gio << " gio " << phut << " phut " << giay << " giay" << endl;
    }
    system ("pause");
}