#include <iostream>
#include <fstream>
using namespace std;

const int dong = 1000;
const int cot = 1000;
int m, n;
int a[dong][cot];

int main()
{
    // Nhập ma trận từ bàn phím
    cout << "Nhap so dong va so cot cua ma tran: ";
    cin >> m >> n;

    cout << "Nhap cac phan tu cua ma tran:" << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            cin >> a[i][j];
        }
    }

    // Ghi ma trận vào file output.txt
    ofstream ghi("output.txt");
    if (!ghi) {
        cerr << "Khong the mo file output.txt" << endl;
        return 1; // Trả về mã lỗi nếu không thể mở file
    }

    ghi << m << " " << n << endl;
    for (int i = 0; i < m; i++) {
        for (int j = 0; j < n; j++) {
            ghi << a[i][j] << " ";
        }
        ghi << endl;
    }
    ghi.close(); // Đóng file sau khi ghi xong
    return 0;
}
