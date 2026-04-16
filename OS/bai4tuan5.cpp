#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <ctype.h>
#include <string.h>
#include <stdbool.h>

struct array_info {
    int n;
    int a[100];
    int primes[100];
    int prime_count;
    int prime_sum;
};

struct file_info {
    char* input_filename;
    char* output_filename;
};

struct array_info arr_info;  

bool is_prime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

void* read_file(void* arg) {
    struct file_info *files = (struct file_info*) arg;
    FILE *input = fopen(files->input_filename, "r");
    
    if (input == NULL) {
        perror("Error opening input file");
        pthread_exit(NULL);
    }

    fscanf(input, "%d", &arr_info.n);
    for (int i = 0; i < arr_info.n; i++) {
        fscanf(input, "%d", &arr_info.a[i]);
    }

    fclose(input);
    pthread_exit(NULL);
}

void* calculate_primes(void* arg) {
    arr_info.prime_sum = 0;
    arr_info.prime_count = 0;

    for (int i = 0; i < arr_info.n; i++) {
        if (is_prime(arr_info.a[i])) {
            arr_info.primes[arr_info.prime_count++] = arr_info.a[i];
            arr_info.prime_sum += arr_info.a[i];
        }
    }
    pthread_exit(NULL);
}

void* sort_primes(void* arg) {
    for (int i = 0; i < arr_info.prime_count - 1; i++) {
        for (int j = i + 1; j < arr_info.prime_count; j++) {
            if (arr_info.primes[i] > arr_info.primes[j]) {
                int temp = arr_info.primes[i];
                arr_info.primes[i] = arr_info.primes[j];
                arr_info.primes[j] = temp;
            }
        }
    }
    pthread_exit(NULL);
}

void* write_file(void* arg) {
    struct file_info *files = (struct file_info*) arg;
    FILE *output = fopen(files->output_filename, "w");
    
    if (output == NULL) {
        perror("Error opening output file");
        pthread_exit(NULL);
    }

    fprintf(output, "So phan tu mang: %d\n", arr_info.n);
    
    for (int i = 0; i < arr_info.n; i++) {
        fprintf(output, "%d ", arr_info.a[i]);
    }
    fprintf(output, "\n");

    fprintf(output, "Mang cac so nguyen to:\n");
    for (int i = 0; i < arr_info.prime_count; i++) {
        fprintf(output, "%d ", arr_info.primes[i]);
    }
    fprintf(output, "\n");

    fprintf(output, "Tong cac so nguyen to: %d\n", arr_info.prime_sum);

    fprintf(output, "Mang cac so nguyen to da duoc sap xep\n");
    for (int i = 0; i < arr_info.prime_count; i++) {
        fprintf(output, "%d ", arr_info.primes[i]);
    }
    fprintf(output, "\n");

    fclose(output);
    pthread_exit(NULL);
}

int main(int argc, char *argv[]) {
    if (argc != 3) {
        fprintf(stderr, "Usage: %s <input_file> <output_file>\n", argv[0]);
        return 1;
    }

    struct file_info files;
    files.input_filename = argv[1];
    files.output_filename = argv[2];

    pthread_t tid[4];

    pthread_create(&tid[0], NULL, read_file, &files);
    pthread_join(tid[0], NULL);

    pthread_create(&tid[1], NULL, calculate_primes, NULL);
    pthread_join(tid[1], NULL);

    pthread_create(&tid[2], NULL, sort_primes, NULL);
    pthread_join(tid[2], NULL);

    pthread_create(&tid[3], NULL, write_file, &files);
    pthread_join(tid[3], NULL);

    return 0;
}
