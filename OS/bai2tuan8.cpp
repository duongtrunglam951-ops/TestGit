#include <iostream>
#include <fstream>
#include <unistd.h>
#include <sys/wait.h>
#include <cstdlib>
#include <cstring>

int calculate(int a, int b, char op) {
    switch (op) {
        case '+': return a + b;
        case '-': return a - b;
        case 'x': return a * b;
        case '/': return (b != 0) ? a / b : 0; 
        default: return 0;
    }
}

int main(int argc, char* argv[]) {
    if (argc < 4) {
        std::cerr << "Usage: " << argv[0] << " <num1> <num2> <operator>" << std::endl;
        return 1;
    }

    int a = std::atoi(argv[1]);
    int b = std::atoi(argv[2]);
    char op = argv[3][0];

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

        read(pipefd1[0], &a, sizeof(a));
        read(pipefd1[0], &b, sizeof(b));
        read(pipefd1[0], &op, sizeof(op));
        close(pipefd1[0]);

        int result = calculate(a, b, op);

        write(pipefd2[1], &result, sizeof(result));
        close(pipefd2[1]);

        exit(0);
    } else { 
        close(pipefd1[0]); 
        close(pipefd2[1]); 

        write(pipefd1[1], &a, sizeof(a));
        write(pipefd1[1], &b, sizeof(b));
        write(pipefd1[1], &op, sizeof(op));
        close(pipefd1[1]);

        int result;
        read(pipefd2[0], &result, sizeof(result));
        close(pipefd2[0]);

        wait(nullptr);

        std::ofstream outFile("resultTuan8.txt");
        if (outFile.is_open()) {
            outFile << a << " " << op << " " << b << " = " << result << std::endl;
            outFile.close();
            std::cout << a << " " << op << " " << b << " = " << result << " (Kết quả đã được ghi vào tệp resultTuan8.txt)" << std::endl;
        } else {
            std::cerr << "Không thể mở tệp để ghi kết quả." << std::endl;
        }
    }

    return 0;
}
