#include <iostream>
#include <pthread.h>
#include <vector>
#include <cstdlib>

using namespace std;

int limit;  
vector<int> primes; 

bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void* find_primes(void* arg) {
    for (int i = 2; i <= limit; i++) {
        if (is_prime(i)) {
            primes.push_back(i);
        }
    }
    pthread_exit(0);
}

int main(int argc, char* argv[]) {
    if (argc != 2) {
        cerr << "Vui long nhap mot so nguyen.\n";
        return 1;
    }

    limit = atoi(argv[1]);  

    pthread_t prime_thread;

    pthread_create(&prime_thread, NULL, find_primes, NULL);

    pthread_join(prime_thread, NULL);

    cout << "Cac so nguyen to <= " << limit << " la:\n";
    for (int prime : primes) {
        cout << prime << " ";
    }
    cout << endl;

    return 0;
}
