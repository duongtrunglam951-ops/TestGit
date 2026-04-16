#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>

int factorial(int n) {
    int result = 1;
    for (int i = 2; i <= n; ++i) {
        result *= i;
    }
    return result;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        std::cerr << "Vui lòng cung cấp một số nguyên lớn hơn 3." << std::endl;
        return 1;
    }

    int n = std::atoi(argv[1]);
    if (n <= 3) {
        std::cerr << "Số nhập vào phải lớn hơn 3." << std::endl;
        return 1;
    }

    int pipefd1[2]; 
    int pipefd2[2]; 

    if (pipe(pipefd1) == -1 || pipe(pipefd2) == -1) {
        perror("pipe");
        return 1;
    }

    pid_t pid = fork();
    if (pid == -1) {
        perror("fork");
        return 1;
    }

    if (pid == 0) { 
        close(pipefd1[1]); 
        close(pipefd2[0]); 

        read(pipefd1[0], &n, sizeof(n));
        close(pipefd1[0]);

        int result = factorial(n);

        write(pipefd2[1], &result, sizeof(result));
        close(pipefd2[1]);

        exit(0);
    } else { 
        close(pipefd1[0]); 
        close(pipefd2[1]); 

        write(pipefd1[1], &n, sizeof(n));
        close(pipefd1[1]);

        int result;
        read(pipefd2[0], &result, sizeof(result));
        close(pipefd2[0]);

        wait(nullptr);

        std::cout << n << "! = " << result << std::endl;
    }

    return 0;
}
