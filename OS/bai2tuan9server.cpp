#include <iostream>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <cstdlib>

struct message {
    long msg_type;
    int number1;
    int number2;
    char operation;
    long result;
    bool is_response; 
};

long calculate(int number1, int number2, char operation) {
    switch (operation) {
        case '+': return number1 + number2;
        case '-': return number1 - number2;
        case 'x': return number1 * number2;
        case '/': return number2 != 0 ? number1 / number2 : 0; 
        default: return 0;
    }
}

int main() {
    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);

    while (true) {
        message msg;
        msgrcv(msgid, &msg, sizeof(msg), 1, 0);

        if (!msg.is_response) {
            msg.result = calculate(msg.number1, msg.number2, msg.operation);
            msg.msg_type = 2;
            msg.is_response = true;
            msgsnd(msgid, &msg, sizeof(msg), 0);
        }
    }

    return 0;
}
