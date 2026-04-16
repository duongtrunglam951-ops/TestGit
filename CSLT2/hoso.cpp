#include <iostream>
using namespace std;

struct ngaysinh{
    int ngay;
    int thang;
    int nam;
};

struct hoso{
    string hoten;
    struct ngaysinh ns;
    long luongcoban;
    long thuong;
    long thuclanh;
};

//void nhap(hoso nv[] , int &n);
//void xuat(hoso nv[] , int n);


void nhap(hoso nv[] , int &n){
    cout << "Ho so co bao nhieu nhan vien : ";
    cin >> n;
    cin.ignore();
    for(int i = 1 ; i <= n ; i++){
        cout << "\nNhap nhan vien thu : " << i;
        cout << "\nHo va ten : ";
        getline(cin ,nv[i].hoten);
        cout <<"Ngay : "; 
        cin >> nv[i].ns.ngay;
        cout <<"Thang : ";
        cin >> nv[i].ns.thang;
        cout <<"Nam : ";
        cin >> nv[i].ns.nam;
        cout <<"Luong co ban : ";
        cin >> nv[i].luongcoban;
        cout <<"Thuong : ";
        cin >> nv[i].thuong;
        nv[i].thuclanh = nv[i].luongcoban + nv[i].thuong;
        cin.ignore();
    }
}

void xuat(hoso nv[], int n) {
    cout << "\nHo ten\tNgay sinh\tLCB\tThuong\tThuc lanh\n";
    for (int i = 1; i <= n; i++) {
        cout << nv[i].hoten << "\t"
             << nv[i].ns.ngay << "/" << nv[i].ns.thang << "/" << nv[i].ns.nam << "\t"
             << nv[i].luongcoban << "\t" << nv[i].thuong << "\t" << nv[i].thuclanh << endl;
    }
}
int main(){
    int n;
    hoso nv[1000];
    nhap(nv , n);
    xuat(nv , n);
    system("pause");
}