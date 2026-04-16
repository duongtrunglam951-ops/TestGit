#include <iostream>

using namespace std;

void timMinMax(int mang[], int kichThuoc, int &min, int &max) {
    min = max = mang[0];

    for (int i = 1; i < kichThuoc; ++i) {
        if (mang[i] < min) {
            min = mang[i];
        }
        if (mang[i] > max) {
            max = mang[i];
        }
    }
}

int main() {
    int mang[] = {9, 2, 4, 0, 2, 2, 3, 4, 5, 7}; 
    int kichThuoc = sizeof(mang) / sizeof(mang[0]);
    int min, max;
    
    timMinMax(mang, kichThuoc, min, max);
    
    cout << "Phan tu nho nhat trong mang la: " << min << endl;
    cout << "Phan tu lon nhat trong mang la: " << max << endl;
    
    system ("pause");
}
