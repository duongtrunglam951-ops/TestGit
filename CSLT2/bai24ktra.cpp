#include <iostream>
#include <cmath>  // Thư viện cần thiết cho hàm sqrt()
using namespace std;

// Hàm tính độ lớn của số phức
double magnitude(double real, double imag) {
    return sqrt(real * real + imag * imag);
}

// Hàm tính tổng của 2 số phức
void add(double real1, double imag1, double real2, double imag2, double& realResult, double& imagResult) {
    realResult = real1 + real2;
    imagResult = imag1 + imag2;
}

// Hàm tính hiệu của 2 số phức
void subtract(double real1, double imag1, double real2, double imag2, double& realResult, double& imagResult) {
    realResult = real1 - real2;
    imagResult = imag1 - imag2;
}

// Hàm in số phức
void printComplex(double real, double imag) {
    if (imag >= 0) {
        cout << real << " + " << imag << "i" << endl;
    } else {
        cout << real << " - " << -imag << "i" << endl;
    }
}

int main() {
    double real1, imag1, real2, imag2; // Phần thực và phần ảo của 2 số phức
    double realSum, imagSum;          // Phần thực và phần ảo của tổng
    double realDiff, imagDiff;        // Phần thực và phần ảo của hiệu

    // Nhập số phức thứ nhất
    cout << "Nhap so phuc thu nhat (phan thuc va phan ao): ";
    cin >> real1 >> imag1;

    // Nhập số phức thứ hai
    cout << "Nhap so phuc thu hai (phan thuc va phan ao): ";
    cin >> real2 >> imag2;

    // Tính tổng
    add(real1, imag1, real2, imag2, realSum, imagSum);

    // Tính hiệu
    subtract(real1, imag1, real2, imag2, realDiff, imagDiff);

    // Tính độ lớn của từng số phức
    double mag1 = magnitude(real1, imag1);
    double mag2 = magnitude(real2, imag2);

    // In kết quả
    cout << "Tong: ";
    printComplex(realSum, imagSum);

    cout << "Hieu: ";
    printComplex(realDiff, imagDiff);

    cout << "Do lon so phuc thu nhat: " << mag1 << endl;
    cout << "Do lon so phuc thu hai: " << mag2 << endl;

    system("pause");
    return 0;
}
