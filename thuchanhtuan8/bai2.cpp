    #include <iostream>
    #include <stack>
    using namespace std;

    bool isPrime(int n) {
        if ( n <= 1 ){
            return false;
        } else { 
            for ( int i = 2 ; i * i <= n ; i++){
                if ( n % i == 0 ){
                    return false;
                }
            }
            return true;
        }
    }
    void printPrimeFactors(int n) {
        stack<int> factors;

        for (int i = 2; i * i <= n; ++i) {
            while (n % i == 0) {
                if (isPrime(i)) {
                    factors.push(i);
                }
                n /= i;
            }
        }
        if (n > 1 && isPrime(n)) {
            factors.push(n);
        }

        while (!factors.empty()) {
            cout << factors.top() << " ";
            factors.pop();
        }
    }

    int main() {
        int number;
        cout << "Nhap mot so nguyen: ";
        cin >> number;

        cout << "Cac thua so nguyen to cua " << number << " la: ";
        printPrimeFactors(number);

        system ("pause");
    }
