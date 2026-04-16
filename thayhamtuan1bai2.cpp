#include <bits/stdc++.h>
using namespace std;
struct Sach{
    string TenS,MaS,LoaiS,NXB,Tacgia;
    int So_trang;
    float Gia_tien;
};
bool cmp1(Sach a,Sach b)
{
    return a.NXB < b.NXB;
}
bool cmp2(Sach a,Sach b)
{
    return a.Tacgia < b.Tacgia;
}

void Nhap(Sach a[100], int n){
    for(int i=0;i<n;i++){
        char c=getchar();
        getline(cin,a[i].MaS);
        getline(cin,a[i].TenS);
        getline(cin,a[i].LoaiS);
        getline(cin,a[i].NXB);
        getline(cin,a[i].Tacgia);
        cin>>a[i].So_trang;
        cin>>a[i].Gia_tien;
    }
}
void Xuat(Sach a[100],int n){
   
    for(int i=0;i<n;i++){
        if (a[i].Tacgia!=a[i-1].Tacgia){
            cout<<"\n------------------------\n";
            cout<<"Sách cho tác giả "<<a[i].Tacgia<<endl;
        }
        cout<<a[i].MaS<<endl;
        cout<<a[i].TenS<<endl;
        cout<<a[i].LoaiS<<endl;
        cout<<a[i].NXB<<endl;
        cout<<a[i].Tacgia<<endl;
        cout<<a[i].So_trang<<"\n";
        cout<<a[i].Gia_tien<<"\n";
    }
}
string So_trang_max(Sach a[100], int n){
    int tong=0,Max=a[0].So_trang,index=0;
    for(int i=0;i<n;i++){
        tong+=a[i].So_trang;
        if (a[i].Tacgia!=a[i+1].Tacgia){
            if(tong>Max){
                Max=tong;
                index=i;
            }
            tong=0;
        }
    }
    return a[index].Tacgia;
}
int main(){
    Sach a[100];
    int n;
    freopen("sach.inp","r",stdin);
    freopen("sach.out","w",stdout);
    cin>>n;
    Nhap(a,n);
    sort(a,a+n,cmp2);
    Xuat(a,n);
    cout<<"Tac gia co so trang sach max: "<<So_trang_max(a,n);
    return 0;
}