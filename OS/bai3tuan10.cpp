    #include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <sys/mman.h>
#include <fcntl.h>
#include <unistd.h>
#include <sys/stat.h>
#include <semaphore.h>
#include <string.h>
#include <sys/wait.h>


struct ArrayData {
    int numbers[100];
    int size;
    int sum;
};

const char *shared_mem_name = "/shared_mem";
const char *sem_p0_to_p1 = "/sem_p0_to_p1";
const char *sem_p1_to_p2 = "/sem_p1_to_p2";
const char *sem_p2_to_p0 = "/sem_p2_to_p0";

void P0() {
    std::ifstream inputFile("data.txt");
    if (!inputFile.is_open()) {
        std::cerr << "Không thể mở file 'data'.\n";
        return;
    }
    
    int shm_fd = shm_open(shared_mem_name, O_CREAT | O_RDWR, 0666);
    ftruncate(shm_fd, sizeof(ArrayData) * 10);  
    ArrayData *data = (ArrayData *)mmap(0, sizeof(ArrayData) * 10, PROT_WRITE, MAP_SHARED, shm_fd, 0);

    int index = 0;
    while (!inputFile.eof() && index < 10) {
        int n;
        inputFile >> n;
        data[index].size = n;
        data[index].sum = 0;
        for (int i = 0; i < n; ++i) {
            inputFile >> data[index].numbers[i];
        }
        ++index;
    }
    inputFile.close();

    sem_t *sem = sem_open(sem_p0_to_p1, O_CREAT, 0666, 0);
    sem_post(sem);
    sem_close(sem);
}

void P1() {
    int shm_fd = shm_open(shared_mem_name, O_RDWR, 0666);
    ArrayData *data = (ArrayData *)mmap(0, sizeof(ArrayData) * 10, PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);

    sem_t *sem_p0p1 = sem_open(sem_p0_to_p1, 0);
    sem_t *sem_p1p2 = sem_open(sem_p1_to_p2, O_CREAT, 0666, 0);

    sem_wait(sem_p0p1);

    for (int i = 0; i < 10 && data[i].size > 0; ++i) {
        std::sort(data[i].numbers, data[i].numbers + data[i].size);
        data[i].sum = 0;
        for (int j = 0; j < data[i].size; ++j) {
            data[i].sum += data[i].numbers[j];
        }
    }

    sem_post(sem_p1p2);
    sem_close(sem_p0p1);
    sem_close(sem_p1p2);
}

void P2() {
    int shm_fd = shm_open(shared_mem_name, O_RDWR, 0666);
    ArrayData *data = (ArrayData *)mmap(0, sizeof(ArrayData) * 10, PROT_READ | PROT_WRITE, MAP_SHARED, shm_fd, 0);

    sem_t *sem_p1p2 = sem_open(sem_p1_to_p2, 0);
    sem_t *sem_p2p0 = sem_open(sem_p2_to_p0, O_CREAT, 0666, 0);

    sem_wait(sem_p1p2);

    std::sort(data, data + 10, [](const ArrayData &a, const ArrayData &b) {
        return a.sum < b.sum;
    });

    sem_post(sem_p2p0);
    sem_close(sem_p1p2);
    sem_close(sem_p2p0);
}

void P0_result() {
    int shm_fd = shm_open(shared_mem_name, O_RDWR, 0666);
    ArrayData *data = (ArrayData *)mmap(0, sizeof(ArrayData) * 10, PROT_READ, MAP_SHARED, shm_fd, 0);

    sem_t *sem_p2p0 = sem_open(sem_p2_to_p0, 0);

    sem_wait(sem_p2p0);

    std::ofstream outputFile("resultTuan10.txt");
    if (!outputFile.is_open()) {
        std::cerr << "Không thể mở file 'result'.\n";
        return;
    }
    for (int i = 0; i < 10 && data[i].size > 0; ++i) {
        outputFile << "Dãy số " << i + 1 << " (Tổng: " << data[i].sum << "): ";
        for (int j = 0; j < data[i].size; ++j) {
            outputFile << data[i].numbers[j] << " ";
        }
        outputFile << "\n";
    }
    outputFile.close();
    sem_close(sem_p2p0);

    shm_unlink(shared_mem_name);
    sem_unlink(sem_p0_to_p1);
    sem_unlink(sem_p1_to_p2);
    sem_unlink(sem_p2_to_p0);
}

int main() {
    pid_t pid = fork();
    if (pid == 0) {
        P0();
    } else {
        pid = fork();
        if (pid == 0) {
            P1();
        } else {
            pid = fork();
            if (pid == 0) {
                P2();
            } else {
                wait(NULL);
                wait(NULL);
                wait(NULL);
                P0_result();
            }
        }
    }
    return 0;
}
