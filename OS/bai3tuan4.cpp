#include <iostream>
#include <cstdlib>  

int main() {

    if (system("mkdir -p ~/Desktop/BaiTap") == 0) {
        std::cout << "Thu muc BaiTap da duoc tao tai Desktop." << std::endl;
    }

    if (system("mkdir -p ~/Desktop/BaiTap/LyThuyet ~/Desktop/BaiTap/ThucHanh") == 0) {
        std::cout << "Thu muc LyThuyet va ThucHanh da duoc tao trong BaiTap." << std::endl;
    }

    if (system("touch ~/Desktop/BaiTap/ThucHanh/test") == 0) {
        std::cout << "File test da duoc tao trong ThucHanh." << std::endl;
    }

    std::cout << "Da hoan thanh tat ca cac lenh." << std::endl;

    return 0;
}
