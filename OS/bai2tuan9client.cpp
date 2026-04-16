#include <iostream>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <cstdlib>
#include <cstring>

struct message {
    long msg_type;
    int number1;
    int number2;
    char operation;
    long result;
    bool is_response; 
};

int main(int argc, char *argv[]) {
    if (argc != 4) {
        std::cerr << "Cú pháp: ./client <số1> <số2> <phép_toán (+, -, x, /)>\n";
        return 1;
    }

    int number1 = std::atoi(argv[1]);
    int number2 = std::atoi(argv[2]);
    char operation = argv[3][0];

    if (operation != '+' && operation != '-' && operation != 'x' && operation != '/') {
        std::cerr << "Phép toán không hợp lệ! Chỉ hỗ trợ +, -, x, /.\n";
        return 1;
    }

    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);

    message msg;
    msg.msg_type = 1;
    msg.number1 = number1;
    msg.number2 = number2;
    msg.operation = operation;
    msg.is_response = false; 

    msgsnd(msgid, &msg, sizeof(msg), 0);

    msgrcv(msgid, &msg, sizeof(msg), 2, 0);

    std::cout << number1 << " " << operation << " " << number2 << " = " << msg.result << std::endl;

    return 0;
}
