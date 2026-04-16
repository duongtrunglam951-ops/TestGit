#include <iostream>
#include <cstdlib>  // Thư viện cần thiết cho rand() và srand()
#include <ctime>    // Thư viện cần thiết cho time()
using namespace std;

int main() {
    const int rolls = 6000000;  // Số lần thảy xúc xắc
    int counts[6] = {0};        // Mảng đếm số lần xuất hiện của mỗi mặt (1 đến 6)

    // Khởi tạo hàm sinh số ngẫu nhiên
    srand(static_cast<unsigned int>(time(0)));

    // Thảy xúc xắc 6000000 lần
    for (int i = 0; i < rolls; i++) {
        int result = rand() % 6 + 1;  // Sinh số ngẫu nhiên từ 1 đến 6
        counts[result - 1]++;          // Tăng số lần xuất hiện tương ứng
    }

    // In ra kết quả
    cout << "So lan xuat hien cua cac nut: " << endl;
    for (int i = 0; i < 6; i++) {
        cout << "Nut " << (i + 1) << ": " << counts[i] << endl;
    }

    return 0;
}
