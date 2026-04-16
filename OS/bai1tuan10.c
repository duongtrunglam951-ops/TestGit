#include <stdio.h>
#include <unistd.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/ipc.h>
#include <sys/shm.h>

#define SIZE 256

int main(int argc, char* argv[]) {
    int *shm, shmid, pid;
    key_t key;

    // Tạo key cho shared memory
    if ((key = ftok(".", 'a')) == -1) {
        perror("ftok failed");
        return 1;
    }

    // Tạo vùng nhớ dùng chung
    if ((shmid = shmget(key, SIZE, IPC_CREAT | 0666)) == -1) {
        perror("shmget failed");
        return 2;
    }

    // Gắn vùng nhớ chia sẻ vào tiến trình hiện tại
    if ((shm = (int*) shmat(shmid, NULL, 0)) == (int*) -1) {
        perror("shmat failed");
        return 3;
    }

    pid = fork();
    if (pid == 0) {  // Tiến trình con
        // Nhận giá trị từ đối số dòng lệnh và lưu vào vùng nhớ chia sẻ
        shm[0] = atoi(argv[1]);
        shm[1] = atoi(argv[2]);

        // Chờ tiến trình cha thực hiện phép cộng
        sleep(3);

        // In kết quả
        printf("%d + %d = %d\n", shm[0], shm[1], shm[2]);

        // Giải phóng vùng nhớ chia sẻ
        shmdt((void*) shm);
        shmctl(shmid, IPC_RMID, NULL);
        return 0;
    }
    else if (pid > 0) {  // Tiến trình cha
        // Chờ tiến trình con ghi giá trị
        sleep(1);

        // Thực hiện phép cộng và lưu vào vùng nhớ chia sẻ
        shm[2] = shm[0] + shm[1];

        // Giải phóng vùng nhớ chia sẻ trong tiến trình cha
        shmdt((void*) shm);
        sleep(5);
        return 0;
    }
    else { 
        perror("Fork failed"); 
        return 4; 
    }
}
