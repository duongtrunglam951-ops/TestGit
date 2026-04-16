#include <iostream>
#include <vector>
#include <cmath>
using namespace std;

// Hàm kiểm tra số nguyên tố
bool isPrime(int num) {
    if (num <= 1) return false;
    for (int i = 2; i <= sqrt(num); i++) {
        if (num % i == 0) return false;
    }
    return true;
}

// Hàm tìm tất cả bộ ba số nguyên tố thỏa mãn điều kiện
void findPrimeTriplets(int n) {
    vector<int> primes;
    
    // Tìm các số nguyên tố <= n
    for (int i = 2; i <= n; i++) {
        if (isPrime(i)) {
            primes.push_back(i);
        }
    }
    
    bool found = false;

    // Duyệt qua tất cả các bộ ba (x, y, z)
    for (size_t i = 0; i < primes.size(); i++) {
        for (size_t j = 0; j < primes.size(); j++) {
            for (size_t k = 0; k < primes.size(); k++) {
                int x = primes[i];
                int y = primes[j];
                int z = primes[k];
                if (x * x + y * y <= z && z <= n) {
                    cout << x << " " << y << " " << z << endl;
                    found = true;
                }
            }
        }
    }

    if (!found) {
        cout << "-1" << endl; // Nếu không tìm thấy bộ ba nào
    }
}

int main() {
    int n;
    cout << "Nhap so tu nhien n: ";
    cin >> n;

    findPrimeTriplets(n);

    return 0;
}
