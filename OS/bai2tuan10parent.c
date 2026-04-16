#include <stdio.h>
#include <stdlib.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <unistd.h>

#define SIZE 256

int main() {
    key_t key0 = ftok("shmfile0", 65);  
    key_t key1 = ftok("shmfile1", 66);  

    int shmid0 = shmget(key0, SIZE, 0666 | IPC_CREAT); 
    int shmid1 = shmget(key1, SIZE, 0666 | IPC_CREAT);  

    int *SM_0 = (int*) shmat(shmid0, (void*) 0, 0);  
    int *SM_1 = (int*) shmat(shmid1, (void*) 0, 0);  

    sleep(1);

    int n = SM_0[0];  
    int sum = 0;
    for (int i = 0; i < n; i++) {
        sum += SM_0[i + 1]; 
    }

    SM_1[0] = sum;  

    shmdt(SM_0);
    shmdt(SM_1);

    return 0;
}
