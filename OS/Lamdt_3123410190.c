/**
 * Ho va ten : Dương Trung Lâm
 * Ma Sinh vien : 3123410190
 * Nhom : Nhóm 1
 * De 05 :
 * 
 * Sinh vien hoan thanh chuong trinh sau :
 * doi ten file thanh TenHo_MaSV.c de nop bai.
 * cau 1 (2d): Chuong trinh nhan doi so cua ham main() la so phan tu cua day so nguyen.
 *            Co kiem tra doi so luon nho hon 100 phan tu.
 * 
 * cau 2 (2d): Parent process thuc hien ham ProcessWriter(). Ham nay tao 1 thread thr_InitInts() khoi tao day so ngau nhien
 *            ghi vao pipe.
 * 
 * cau 3 (5d): Child process thuc hien ham GetOddNum(). Ham nay tao 3 thread
 *         thread 1 (1.5d): thr_OddNum() thuc hien liet ke cac so le.
 *         thread 2 (1.5d): thr_GetCountOdd() dem cac so le.
 *         thread 3 (2d): thr_SortDecreNum() Sap xep day so duoc khoi tao ban dau giam dan.
 */

#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <string.h>
#include <sys/wait.h>
#include <pthread.h>
#include <time.h>

#define FIFO_PATH "/tmp/nqpfifo" 
#define N 100

typedef struct Buff {
    int n;
    int a[N];
} Buff;

void *thr_InitInts(void *arg);
void ProcessWriter(Buff *b);

void GetOddNum(void);
void *thr_OddNum(void *arg);
void *thr_GetCountOdd(void *arg);
void *thr_SortDecreNum(void *arg);

int get_random_int(int min, int max) {
    return rand() % (max - min + 1) + min;
}

int main(int argc, char *argv[]) {
    pid_t pid;
    Buff b;
    int n;

    if (argc < 2) {
        printf("Vui lòng nhập số phần tử.\n");
        return 1;
    }
    n = atoi(argv[1]);
    if (n > 100) {
        printf("Số phần tử vượt quá 100.\n");
        return 1;
    }
    b.n = n;
    printf("Số lượng phần tử được nhập: %d\n", n);

    if (mkfifo(FIFO_PATH, 0666) == -1) {
        perror("Lỗi tạo pipe");
        return 1;
    }

    pid = fork();
    if (pid == -1) {
        perror("Lỗi fork");
        return 1;
    } else if (pid == 0) { 
        GetOddNum();
    } else { 
        ProcessWriter(&b);
        wait(NULL); 
    }

    unlink(FIFO_PATH);

    return 0;
}

void *thr_InitInts(void *arg) {
    Buff *b = (Buff *)arg;
    srand(time(NULL));
    for (int i = 0; i < b->n; i++) {
        b->a[i] = get_random_int(1, 100);
    }
    return NULL;
}

void ProcessWriter(Buff *b) {
    pthread_t thread;
    pthread_create(&thread, NULL, thr_InitInts, (void *)b);
    pthread_join(thread, NULL);

    int fd = open(FIFO_PATH, O_WRONLY);
    if (fd == -1) {
        perror("Lỗi mở pipe để ghi");
        return;
    }
    write(fd, b, sizeof(Buff));
    close(fd);
}

void GetOddNum() {
    Buff b;

    int fd = open(FIFO_PATH, O_RDONLY);
    if (fd == -1) {
        perror("Lỗi mở pipe để đọc");
        return;
    }
    read(fd, &b, sizeof(Buff));
    close(fd);

    pthread_t thr_odd, thr_count, thr_sort;

    pthread_create(&thr_odd, NULL, thr_OddNum, (void *)&b);
    pthread_join(thr_odd, NULL);

    pthread_create(&thr_count, NULL, thr_GetCountOdd, (void *)&b);
    pthread_join(thr_count, NULL);

    pthread_create(&thr_sort, NULL, thr_SortDecreNum, (void *)&b);
    pthread_join(thr_sort, NULL);
}

void *thr_OddNum(void *arg) {
    Buff *b = (Buff *)arg;
    printf("\nCác số lẻ: ");
    for (int i = 0; i < b->n; i++) {
        if (b->a[i] % 2 != 0) {
            printf("%d ", b->a[i]);
        }
    }
    printf("\n");
    return NULL;
}

void *thr_GetCountOdd(void *arg) {
    Buff *b = (Buff *)arg;
    int count = 0;
    for (int i = 0; i < b->n; i++) {
        if (b->a[i] % 2 != 0) { 
            count++;
        }
    }
    printf("\nSố lượng số lẻ: %d\n", count);
    return NULL;
}

void *thr_SortDecreNum(void *arg) {
    Buff *b = (Buff *)arg;
    for (int i = 0; i < b->n - 1; i++) {
        for (int j = i + 1; j < b->n; j++) {
            if (b->a[i] < b->a[j]) {
                int temp = b->a[i];
                b->a[i] = b->a[j];
                b->a[j] = temp;
            }
        }
    }
    printf("\nDãy số giảm dần: ");
    for (int i = 0; i < b->n; i++) {
        printf("%d ", b->a[i]);
    }
    printf("\n");
    return NULL;
}
