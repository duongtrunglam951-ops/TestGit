#include <iostream>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <algorithm>

struct message {
    long msg_type;
    int numbers[100];
    int length;
    int sum;
};

int main() {
    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);

    while (true) {
        message msg;

        msgrcv(msgid, &msg, sizeof(msg), 1, 0);

        if (msg.length <= 0) continue; 

        std::sort(msg.numbers, msg.numbers + msg.length);
        msg.sum = 0;
        for (int i = 0; i < msg.length; ++i) {
            msg.sum += msg.numbers[i];
        }

        msg.msg_type = 2;
        msgsnd(msgid, &msg, sizeof(msg), 0);
    }

    return 0;
}
