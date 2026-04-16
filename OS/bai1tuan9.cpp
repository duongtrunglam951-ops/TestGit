#include <iostream>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <unistd.h>
#include <cstdlib>

struct message {
    long msg_type;
    int number;
    long result;
};

long factorial(int n) {
    long result = 1;
    for (int i = 1; i <= n; i++) {
        result *= i;
    }
    return result;
}

int main(int argc, char *argv[]) {
    if (argc < 2) {
        std::cerr << "Vui lòng nhập số nguyên lớn hơn 3.\n";
        return 1;
    }

    int n = std::atoi(argv[1]);
    if (n <= 3) {
        std::cerr << "Số nhập vào phải lớn hơn 3.\n";
        return 1;
    }

    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);

    if (fork() == 0) {
        message msg;
        msgrcv(msgid, &msg, sizeof(msg), 1, 0);  
        
        msg.result = factorial(msg.number);     
        msg.msg_type = 2;                       
        msgsnd(msgid, &msg, sizeof(msg), 0);   

        exit(0);
    } else {
        message msg;
        msg.msg_type = 1;
        msg.number = n;
        msgsnd(msgid, &msg, sizeof(msg), 0);    

        msgrcv(msgid, &msg, sizeof(msg), 2, 0); 
        std::cout << n << "! = " << msg.result << std::endl;

        msgctl(msgid, IPC_RMID, NULL);
    }

    return 0;
}
