#include <iostream>
#include <string>

using namespace std;

struct ThiSinh
{
    int maso;
    string hoten;
    float diemcoban;
    float diemchuyen1;
    float diemchuyen2;
    float diemtong;
};

void nhapthongtin(ThiSinh *ds, int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << "Nhap thong tin cho thi sinh thu " << i + 1 << ":" << endl;
        cout << "Ma so : ";
        cin >> (ds + i)->maso;
        cin.ignore();
        cout << "Ho va ten : ";
        getline(cin, (ds + i)->hoten);
        cout << "Diem mon co ban : ";
        cin >> (ds + i)->diemcoban;
        cout << "Diem mon chuyen nganh 1 : ";
        cin >> (ds + i)->diemchuyen1;
        cout << "Diem mon chuyen nganh 2 : ";
        cin >> (ds + i)->diemchuyen2;
    }
}

void tinhtongdiem(ThiSinh *ds, int n)
{
    for (int i = 0; i < n; i++)
    {
        (ds + i)->diemtong = (ds + i)->diemcoban + (ds + i)->diemchuyen1 + (ds + i)->diemchuyen2;
    }
}

void xuat(ThiSinh *ds, int n)
{
    cout << "------------------------------------------------" << endl;
    cout << "Danh sach thong tin cua " << n << " thi sinh : " << endl;
    for (int i = 0; i < n; i++)
    {
        cout << "Thi sinh " << i + 1 << " : " << endl;
        cout << "Ma so sinh vien : " << (ds + i)->maso << endl;
        cout << "Ho va ten : " << (ds + i)->hoten << endl;
        cout << "Diem mon co ban : " << (ds + i)->diemcoban << endl;
        cout << "Diem chuyen nganh 1 : " << (ds + i)->diemchuyen1 << endl;
        cout << "Diem chuyen nganh 2 : " << (ds + i)->diemchuyen2 << endl;
    }
}

void thisinhdiemnhohon5(ThiSinh *ds, int n)
{
    cout << "Danh sach thi sinh co it nhat 1 mon diem nho hon 5 : " << endl;
    for (int i = 0; i < n; i++)
    {
        if ((ds + i)->diemcoban < 5 || (ds + i)->diemchuyen1 < 5 || (ds + i)->diemchuyen2 < 5)
        {
            cout << "Thi sinh " << (ds + i)->hoten << endl;
        }
    }
}

void timthisinhdiemlonnhat(ThiSinh *ds, int n)
{
    float maxDiemTong = -1;
    int viTriMax = -1;
    for (int i = 0; i < n; ++i)
    {
        float diemTong = (ds + i)->diemcoban + (ds + i)->diemchuyen1 + (ds + i)->diemchuyen2;
        if (diemTong > maxDiemTong)
        {
            maxDiemTong = diemTong;
            viTriMax = i;
        }
    }
    cout << "Thi sinh co tong diem cao nhat la: " << (ds + viTriMax)->hoten << " voi tong diem la " << maxDiemTong << endl;
}

void sapxeptheodiemchuyenganh(ThiSinh *ds, int n)
{
    for (int i = 0; i < n - 1; ++i)
    {
        for (int j = i + 1; j < n; ++j)
        {
            float diemChuyenNganhI = (ds + i)->diemchuyen1 + (ds + i)->diemchuyen2;
            float diemChuyenNganhJ = (ds + j)->diemchuyen1 + (ds + j)->diemchuyen2;
            if (diemChuyenNganhI > diemChuyenNganhJ)
            {
                swap(*(ds + i), *(ds + j));
            }
        }
    }
}

int main()
{
    int n;
    cout << "Nhap so luong thi sinh : ";
    cin >> n;
    ThiSinh *ds = new ThiSinh[n];
    nhapthongtin(ds, n);
    xuat(ds, n);
    tinhtongdiem(ds, n);
    thisinhdiemnhohon5(ds, n);
    timthisinhdiemlonnhat(ds, n);
    sapxeptheodiemchuyenganh(ds, n);

    system("pause");
}
