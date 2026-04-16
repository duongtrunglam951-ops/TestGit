#include <iostream>
#include <vector>

int findMissingElement(const std::vector<int>& arr) {
    int n = arr.size();
    
    // Tính XOR của tất cả các số từ 1 đến n+1
    int xor_all = 1;
    for (int i = 2; i <= n + 1; ++i) {
        xor_all ^= i;
    }

    // Tính XOR của tất cả các phần tử trong mảng
    int xor_arr = arr[0];
    for (int i = 1; i < n; ++i) {
        xor_arr ^= arr[i];
    }

    // Phần tử bị thiếu là XOR của cả hai giá trị trên
    int missing_element = xor_all ^ xor_arr;

    return missing_element;
}

int main() {
    // Test với một mảng chưa được sắp xếp
    std::vector<int> arr = {1, 3, 4, 6, 2, 7, 8};
    int result = findMissingElement(arr);
    std::cout << "Phan tu bi thieu la: " << result << std::endl;

    system ("pause");
}