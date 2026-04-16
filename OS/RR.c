#include "stdio.h"
#include <iostream>

struct Process{
    int id;
    int arrivalTime;
    int burstTime;
    int remainingTime;
    int completionTime;
    int waitingTime;
    int turnAroundTime;
};

int main(){
    int n , quantum , currentTime = 0 , completed = 0;
    float totalWaitingTime = 0, totalTurnAroundTime = 0;

    printf("Nhap so luong tien trinh : ");
    scanf("%d" , &n);

    struct Process processes[n];
    int executionOrder[1000];
    int executionCount = 0;

    for(int i = 0 ; i < n ; i++){
        printf("\n Nhap thoi gian xuat hien va thoi gian chay cua tien trinh %d: ", i + 1);
        processes[i].id = i + 1;
        scanf("%d %d", &processes[i].arrivalTime, &processes[i].burstTime);
        processes[i].remainingTime = processes[i].burstTime;
    }

    printf("\n Nhap thoi gian quantum");
    scanf("%d", &quantum);

    while(completed != n){
        int allIdle = 1;

        for(int i = 0 ; i < n ; i++){
            if(processes[i].arrivalTime <= currentTime && processes[i].remainingTime > 0 ){
                allIdle = 0;

                executionOrder[executionCount++] = processes[i].id;

                if(processes[i].remainingTime > quantum){
                    processes[i].remainingTime -= quantum;
                    currentTime += quantum;
                } else {
                    currentTime += processes[i].remainingTime;
                    processes[i].remainingTime = 0;
                    completed++;

                    processes[i].completionTime = currentTime;
                    processes[i].turnAroundTime = processes[i].completionTime - processes[i].arrivalTime;
                    processes[i].waitingTime = processes[i].turnAroundTime - processes[i].burstTime;

                    totalWaitingTime += processes[i].waitingTime;
                    totalTurnAroundTime += processes[i].turnAroundTime;
                }
            }  
        }
        if(allIdle){
            currentTime++;
        }
    }
    printf("\nID\tArrival\tBurst\tCompletion\tTurnAround\tWaiting\n");
    for (int i = 0 ; i < n ;i++){
        printf("%d\t%d\t%d\t%d\t\t%d\t\t%d\n"),
        processes[i].id, processes[i].arrivalTime, processes[i].burstTime,
        processes[i].completionTime,processes[i].turnAroundTime, processes[i].waitingTime;
    }
    printf("\nThoi gian cho trung binh : %.2f", totalWaitingTime / n);
    printf("\nThoi gian quay vong trung binh : %.2f", totalTurnAroundTime / n);

    printf("\nThu tu va trinh tu chay cua cac tien trinh : \n");
    for(int i = 0 ; i < executionCount ; i++){
        printf("P%d", executionOrder[i]);
        if( i < executionCount - 1) printf("->");
    }
    printf("\n");
    system("pause");
}