#include <stdio.h>
#include <unistd.h>
int main(){
    printf("Current process id %d \n" , getpid());
    printf("Parent process id %d \n" , getppid());
    return 0;
}