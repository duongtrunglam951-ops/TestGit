#include <iostream>
#include <cmath>

using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return false;
    }
    return true;
}

// a. Đếm số lượng số nguyên tố nhỏ hơn hoặc bằng n
int countPrimes(int n) {
    int count = 0;
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) count++;
    }
    return count;
}

// b. Tìm số nguyên tố thứ n
int nthPrime(int n) {
    int count = 0;
    int num = 2;
    while (true) {
        if (isPrime(num)) {
            count++;
            if (count == n) return num;
        }
        num++;
    }
}

// c. Tìm số nguyên tố gần nhất với n
int nearestPrime(int n) {
    int lower = n, upper = n;
    while (true) {
        if (lower >= 2 && isPrime(lower)) return lower;
        if (isPrime(upper)) return upper;
        lower--;
        upper++;
    }
}

// d. Tìm n số nguyên tố đầu tiên (sử dụng mảng)
void firstNPrimes(int n, int primes[]) {
    int count = 0, num = 2;
    while (count < n) {
        if (isPrime(num)) {
            primes[count] = num;
            count++;
        }
        num++;
    }
}

int main() {
    int n;
    cout << "Nhap vao so n: ";
    cin >> n;

    cout << "a.\n" << countPrimes(n) << endl;

    cout << "b.\n" << nthPrime(n) << endl;

    cout << "c.\n" << nearestPrime(n) << endl;

    int* primes = new int[n];  
    firstNPrimes(n, primes);
    cout << "d.\n";
    for (int i = 0; i < n; i++) {
        cout << primes[i] << " ";
    }
    cout << endl;

    delete[] primes;

    system("pause");
}