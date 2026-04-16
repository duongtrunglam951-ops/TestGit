#include <iostream>
#include <vector>

using namespace std;

int timmax(const vector<int>& l) {
    if (l.empty()) {
        return INT_MIN; 
    }
    int max_element = l[0];
    for (int i = 1; i < l.size(); ++i) {
        if (l[i] > max_element) {
            max_element = l[i];
        }
    }
    return max_element;
}

int timtong(const vector<int>& l) {
    int sum = 0;
    for (int i = 0; i < l.size(); ++i) {
        sum += l[i];
    }
    return sum;
}

bool isPrime(int n) {
    if (n <= 1) {
        return false;
    }
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

int countPrimes(const vector<int>& l) {
    int count = 0;
    for (int i = 0; i < l.size(); ++i) {
        if (isPrime(l[i])) {
            count++;
        }
    }
    return count;
}

void countPosNegZero(const vector<int>& l, int& soam, int& sokhong, int& soduong) {
    soam = 0;
    sokhong = 0;
    soduong = 0;
    for (int i = 0; i < l.size(); ++i) {
        if (l[i] < 0) {
            soam++;
        } else if (l[i] == 0) {
            sokhong++;
        } else {
            soduong++;
        }
    }
}

int findMinPositive(const vector<int>& l) {
    int minPositive = INT_MAX; 
    for (int i = 0; i < l.size(); ++i) {
        if (l[i] > 0 && l[i] < minPositive) {
            minPositive = l[i];
        }
    }
    return minPositive;
}

int main() {
    vector<int> l = {4, 10, -2, 1, 10, 0, 20, 4, 6};

    cout << "Phan tu lon nhat trong danh sach la: " << timmax(l) << endl;

    cout << "Tong cac phan tu trong danh sach la: " << timtong(l) << endl;

    cout << "So luong so nguyen to trong danh sach la: " << countPrimes(l) << endl;

    int soam, sokhong, soduong;
    countPosNegZero(l, soam, sokhong, soduong);
    cout << "So luong so am: " << soam << endl;
    cout << "So luong so 0: " << sokhong << endl;
    cout << "So luong so duong: " << soduong << endl;

    cout << "Phan tu duong nho nhat trong danh sach la: " << findMinPositive(l) << endl;

    system ("pause");
}
