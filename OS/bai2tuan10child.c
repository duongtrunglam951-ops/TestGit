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

    int arr[] = {1, 2, 3, 4, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    SM_0[0] = n; 
    for (int i = 0; i < n; i++) {
        SM_0[i + 1] = arr[i];  
    }

    sleep(3);

    printf("Sum of array elements: %d\n", SM_1[0]);

    shmdt(SM_0);
    shmdt(SM_1);
    shmctl(shmid0, IPC_RMID, NULL);
    shmctl(shmid1, IPC_RMID, NULL);

    return 0;
}
