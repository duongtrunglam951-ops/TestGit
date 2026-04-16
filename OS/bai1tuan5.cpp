#include <iostream>
#include <pthread.h>
#include <vector>
#include <cstdlib>
#include <climits>

using namespace std;

int average;
int max_value;
int min_value;
vector<int> numbers;

void* calculate_average(void* arg) {
    int sum = 0;
    for (int num : numbers) {
        sum += num;
    }
    average = sum / numbers.size();
    pthread_exit(0);
}

void* calculate_max(void* arg) {
    max_value = INT_MIN;
    for (int num : numbers) {
        if (num > max_value) {
            max_value = num;
        }
    }
    pthread_exit(0);
}

void* calculate_min(void* arg) {
    min_value = INT_MAX;
    for (int num : numbers) {
        if (num < min_value) {
            min_value = num;
        }
    }
    pthread_exit(0);
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cerr << "Vui long nhap danh sach cac so.\n";
        return 1;
    }

    for (int i = 1; i < argc; i++) {
        numbers.push_back(atoi(argv[i]));
    }

    pthread_t thread1, thread2, thread3;

    pthread_create(&thread1, NULL, calculate_average, NULL);
    pthread_create(&thread2, NULL, calculate_max, NULL);
    pthread_create(&thread3, NULL, calculate_min, NULL);

    pthread_join(thread1, NULL);
    pthread_join(thread2, NULL);
    pthread_join(thread3, NULL);

    cout << "Gia tri trung binh: " << average << endl;
    cout << "Gia tri lon nhat: " << max_value << endl;
    cout << "Gia tri nho nhat: " << min_value << endl;

    return 0;
}
