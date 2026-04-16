#include <iostream>
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
using namespace std;

const int MAX_QUEUE = 10; 
int queue[MAX_QUEUE];     
void initializeQueue() {
    for (int i = 0; i < MAX_QUEUE; i++) {
        queue[i] = 0;
    }
}

void displayQueue() {
    cout << "Hang cho hien tai: ";
    for (int i = 0; i < MAX_QUEUE; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

void producer(int n) {
    int count = 0; 
    for (int i = 0; i < MAX_QUEUE; i++) {
        if (queue[i] != 0) {
            count++;
        }
    }

    if (count >= MAX_QUEUE) {
        cout << "Hang cho da day, khong the them phan tu!" << endl;
        return;
    }

    cout << "Nhap " << n << " gia tri: ";
    for (int i = count; i < MAX_QUEUE && n > 0; i++, n--) {
        cin >> queue[i];
    }
}

void consumer(int n) {
    int count = 0; 
    for (int i = 0; i < MAX_QUEUE; i++) {
        if (queue[i] != 0) {
            count++;
        }
    }

    if (count == 0) {
        cout << "Khong co phan tu nao trong hang cho de tieu thu!" << endl;
        return;
    }

    if (n > count) {
        n = count;
    }

    for (int i = count - n; i < count; i++) {
        queue[i] = 0;
    }

    int temp[MAX_QUEUE] = {0};
    int index = 0;
    for (int i = 0; i < MAX_QUEUE; i++) {
        if (queue[i] != 0) {
            temp[index++] = queue[i];
        }
    }

    for (int i = 0; i < MAX_QUEUE; i++) {
        queue[i] = temp[i];
    }
}

int main() {
    initializeQueue();
    bool running = true;

    while (running) {
        int n;
        pid_t pid = fork(); 

        if (pid < 0) {
            cerr << "Khong tao duoc tien trinh!" << endl;
            return 1;
        }

        if (pid > 0) {
            cout << "Nhap so luong san pham producer muon them: ";
            cin >> n;
            producer(n);
            displayQueue();

            wait(NULL); 

            displayQueue();

            char choice;
            cout << "Ban co muon ket thuc chuong trinh? (y/n): ";
            cin >> choice;
            if (choice == 'y' || choice == 'Y') {
                running = false;
            }
        } else {
            cout << "Nhap so luong san pham consumer muon tieu thu: ";
            cin >> n;
            consumer(n);
            displayQueue();
            _exit(0); 
        }
    }

    return 0;
}
