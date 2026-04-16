#include <stdio.h>
#include <sys/ipc.h>
#include <sys/shm.h>
#include <stdlib.h>

int main() {
    // Tạo khóa duy nhất cho vùng nhớ chia sẻ
    key_t key = ftok("shmfile", 65);

    // Lấy id cho vùng nhớ chia sẻ
    int shmid = shmget(key, 1024, 0666 | IPC_CREAT);

    // Gắn vùng nhớ chia sẻ
    char *str = (char*) shmat(shmid, (void*) 0, 0);

    printf("Data read from memory: %s\n", str);

    // Tách vùng nhớ chia sẻ
    shmdt(str);

    // Hủy vùng nhớ chia sẻ
    shmctl(shmid, IPC_RMID, NULL);

    return 0;
}
