#include <iostream>
using namespace std;

bool checknt(int n) {
    if (n < 2) {
        return false;
    }
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) {
            return false;
        }
    }
    return true;
}

void findMaxPrimeGap(int n) {
    int prevPrime = -1;
    int maxGap = 0;      

    for (int i = 2; i <= n; i++) {
        if (checknt(i)) {
            if (prevPrime != -1) {
                int gap = i - prevPrime;
                if (gap > maxGap) {
                    maxGap = gap;
                }
            }
            prevPrime = i;
        }
    }

    if (maxGap == 0) {
        cout << "Khong co cap so nguyen to lien tiep nao." << endl;
    } else {
        cout << "Khoang cach lon nhat giua cac so nguyen to lien tiep la: " << maxGap << endl;
    }
}

int main() {
    int n;
    cout << "Nhap n: ";
    cin >> n;

    findMaxPrimeGap(n);
    system ("pause");
}
