#include <iostream>
#include <fstream>
#include <vector>
#include <algorithm>
#include <sys/ipc.h>
#include <sys/msg.h>
#include <cstdlib>
#include <cstring>

struct message {
    long msg_type;
    int numbers[100]; 
    int length;        
    int sum;           
};

int main() {
    key_t key = ftok("progfile", 65);
    int msgid = msgget(key, 0666 | IPC_CREAT);

    std::ifstream input("inputtuan9.txt");
    if (!input) {
        std::cerr << "Không thể mở file input.txt\n";
        return 1;
    }

    std::vector<message> results;  
    int num;
    while (!input.eof()) {
        message msg;
        msg.msg_type = 1;          
        msg.length = 0;            
        msg.sum = 0;              

        while (input >> num) {
            msg.numbers[msg.length++] = num;
            if (input.peek() == '\n' || input.peek() == EOF) break; 
        }

        msgsnd(msgid, &msg, sizeof(msg), 0);

        msgrcv(msgid, &msg, sizeof(msg), 2, 0);
        results.push_back(msg);
    }
    input.close();

    std::sort(results.begin(), results.end(), [](const message &a, const message &b) {
        return a.sum < b.sum;
    });

    std::ofstream output("outputtuan9.txt");
    for (const auto &msg : results) {
        output << "Tổng = " << msg.sum << ": ";
        for (int i = 0; i < msg.length; ++i) {
            output << msg.numbers[i] << " ";
        }
        output << "\n";
    }
    output.close();

    // Xóa message queue
    msgctl(msgid, IPC_RMID, NULL);

    return 0;
}
