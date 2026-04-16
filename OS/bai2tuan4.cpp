#include <iostream>
#include <unistd.h>
#include <sys/types.h>
#include <sys/wait.h>

int main() {
    pid_t pid = fork();

    if (pid > 0) {
        std::cout << "Tien trinh cha PID: " << getpid() << std::endl;
        std::cout << "Tien trinh con (zombie) PID: " << pid << std::endl;

        sleep(10);

        wait(nullptr);
        std::cout << "Tien trinh zombie da duoc xoa." << std::endl;
    } else if (pid == 0) {
        std::cout << "Tien trinh con dang thoat." << std::endl;
        _exit(0); 
    } else {
        std::cerr << "Fork loi!" << std::endl;
        return 1;
    }

    return 0;
}
