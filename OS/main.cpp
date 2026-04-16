#include <iostream>

int add(int a, int b);
int sub(int a, int b);

int stringToInt(const char* str) {
    int result = 0;
    int sign = 1;

    if (*str == '-') {
        sign = -1;
        str++;
    }

    while (*str >= '0' && *str <= '9') {
        result = result * 10 + (*str - '0');
        str++;
    }

    return sign * result;
}

// Hàm để so sánh hai chuỗi
bool stringEquals(const char* str1, const char* str2) {
    while (*str1 && *str2) {
        if (*str1 != *str2) return false;
        str1++;
        str2++;
    }
    return *str1 == *str2; // Cả hai chuỗi phải kết thúc cùng một lúc
}

int main(int argc, char* argv[]) {
    if (argc != 4) {
        std::cerr << "Lỗi: Cần truyền vào 3 đối số: số1 phép_tính số2." << std::endl;
        return 1;
    }

    int a = stringToInt(argv[1]);
    int b = stringToInt(argv[3]);
    const char* op = argv[2];
    int result;

    if (stringEquals(op, "+")) {
        result = add(a, b);
    } else if (stringEquals(op, "-")) {
        result = sub(a, b);
    } else {
        std::cerr << "Lỗi: Phép tính không hợp lệ. Sử dụng '+' hoặc '-'." << std::endl;
        return 1;
    }

    std::cout << "Kết quả: " << result << std::endl;
    return 0;
}
