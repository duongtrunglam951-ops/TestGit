#include <iostream>
using namespace std;

bool isPrime(long long n) {
    if (n < 2){
        return false;
    } else {
        for (int i = 2 ; i * i <= n ; i++){
            if ( n % i == 0){
                return false;
            }
        }
    }
    return true;
}

void ntnhohon1ty() {
    long long n = 1000000001; 
    int count = 0;
    while (count < 3) {
        if (isPrime(n)) {
            cout << n << " ";
            count++;
        }
        n += 2;
    }
    cout << endl;
}

void sohclonhon1ty() {
    int count = 0;
    for (int p = 2; count < 3; p++) {
        long long mersennePrime = (1LL << p) - 1; 
        if (isPrime(mersennePrime)) {
            long long perfectNumber = (1LL << (p - 1)) * mersennePrime;
            if (perfectNumber > 1000000000) {
                cout << perfectNumber << " ";
                count++;
            }
        }
    }
    cout << endl;
}

int main() {
    cout << "Ba so nguyen to nho nhat lon hon 1 ty: " << endl;
    ntnhohon1ty();
    cout << "Ba so hoan chinh lon hon 1 ty :" << endl;
    sohclonhon1ty();
    system ("pause");
}