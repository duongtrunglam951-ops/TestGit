#include <iostream>
#include <fstream>
#include <thread>
#include <mutex>

using namespace std;

mutex mtx;
int factorial_result = 0; 
int even_sum = 0;         
void calculateFactorial(int n) {
    if (n <= 0) {
        cout << "So nhap vao phai lon hon 0." << endl;
        return;
    }

    mtx.lock(); 
    factorial_result = 1;
    for (int i = 1; i <= n; ++i) {
        factorial_result *= i;
    }
    mtx.unlock(); 
}

void calculateEvenSum() {
    mtx.lock();
    for (int i = 2; i < factorial_result; i += 2) {
        even_sum += i;
    }
    mtx.unlock();
}

void writeResultToFile(const string& filename, int n) {
    ofstream outfile(filename);

    if (!outfile) {
        cout << "Khong the mo file de ghi." << endl;
        return;
    }

    mtx.lock();
    outfile << "n = " << n << endl;
    outfile << "n! = " << factorial_result << endl;
    outfile << "sum = " << even_sum << endl;
    mtx.unlock();

    outfile.close();
}

int main(int argc, char* argv[]) {
    if (argc != 3) {
        cout << "Thieu tham so. Su dung: ./program <so nguyen> <ten file>" << endl;
        return 1;
    }

    int n = atoi(argv[1]);     
    string filename = argv[2];  

    thread t1(calculateFactorial, n);
    t1.join(); 

    thread t2(calculateEvenSum);
    t2.join(); 

    thread t3(writeResultToFile, filename, n);
    t3.join(); 

    cout << "Ket qua da duoc ghi vao file: " << filename << endl;

    return 0;
}
