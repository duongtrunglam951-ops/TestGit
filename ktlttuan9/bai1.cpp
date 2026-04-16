#include <iostream>
#include <string>
using namespace std;

string hundreds[] = {"khong", "mot tram", "hai", "ba tram", "bon tram", "nam tram", "sau tram", "bay tram", "tam tram", "chin tram"};

string tens[] = {"", "muoi", "hai muoi", "ba muoi", "bon muoi", "nam muoi", "sau muoi", "bay muoi", "tam muoi", "chin muoi"};

string ones[] = {"", "mot", "hai", "ba", "bon", "nam", "sau", "bay", "tam", "chin"};

string readNumber(int num) {
    int thousand = num / 1000;
    int hundred = (num / 100) % 10;
    int ten = (num / 10) % 10;
    int one = num % 10;

    std::string result = "";
    if (thousand != 0) {
        result += hundreds[thousand] + " nghin ";
    }
    if (hundred != 0) {
        result += hundreds[hundred] + " ";
    }
    if (ten != 0 || thousand != 0) {
        result += tens[ten] + " ";
    }
    if (one != 0 || (thousand == 0 && hundred == 0 && ten == 0)) {
        result += ones[one];
    }
    return result;
}

int main() {
    int number;
    cout << "Nhap so nguyen khong dau (>= 0): ";
    cin >> number;
    if (number < 0) {
        cout << "So ban nhap khong hop le!" << std::endl;
    } else {
        cout << "So " << number << " duoc doc la: " << readNumber(number) << endl;
    }
    system("pause");
}
