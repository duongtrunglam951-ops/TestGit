#include <iostream>
#include <string>
#include <vector>

using namespace std;

string convertToVietnamese(int num) {
    if (num == 0) {
        return "khong";
    }

    vector<string> ones = {"khong", "mot", "hai", "ba", "bon", "nam", "sau", "bay", "tam", "chin"};
    vector<string> tens = {"", "muoi", "hai muoi", "ba muoi", "bon muoi", "nam muoi", "sau muoi", "bay muoi", "tam muoi", "chin muoi"};

    vector<string> result;
    int thousand = num / 1000;
    int hundred = (num % 1000) / 100;
    int ten = (num % 100) / 10;
    int one = num % 10;

    if (thousand > 0) {
        result.push_back(ones[thousand] + " nghin");
    }

    if (hundred > 0) {
        result.push_back(ones[hundred] + " tram");
    }

    if (ten > 0) {
        if (ten == 1) {
            result.push_back("muoi" + (one == 5 ? " lam" : " " + ones[one]));
        } else {
            result.push_back(tens[ten] + (one > 0 ? " " + ones[one] : ""));
        }
    } else if (one > 0) {
        result.push_back(ones[one]);
    }

    string vietnamese;
    for (int i = 0; i < result.size(); ++i) {
        vietnamese += result[i];
        if (i < result.size() - 1) {
            vietnamese += " ";
        }
    }

    return vietnamese;
}

int main() {
    int number;
    cout << "Nhap so nguyen >= 0: ";
    cin >> number;

    if (number < 0) {
        cout << "So nhap vao phai >= 0." << endl;
    } else {
        string vietnamese = convertToVietnamese(number);
        cout << vietnamese << endl;
    }

    system ("pause");
}
