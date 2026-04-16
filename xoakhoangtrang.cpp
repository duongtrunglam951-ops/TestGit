#include <iostream>
#include <string>

int main() {
    std::string str, result;
    std::cout << "Nhap chuoi: ";
    std::getline(std::cin, str);

    // Duyệt qua từng ký tự trong chuỗi và loại bỏ khoảng trắng
    for (char c : str) {
        if (c != ' ') {
            result += c;  // Thêm vào kết quả nếu không phải là khoảng trắng
        }
    }

    std::cout << "Chuoi sau khi xoa khoang trang: " << result << std::endl;
    system ("pause");
}
