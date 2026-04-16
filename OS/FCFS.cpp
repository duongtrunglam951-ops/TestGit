#include <iostream>
#include <iomanip> 
using namespace std;
 
struct Process {
    int id;           
    int burst_time;    
    int arrival_time;  
};
 
void findWaitingTime(Process proc[], int n, int waiting_time[]) {
    int service_time = 0; 
 
    for (int i = 0; i < n; i++) {
        if (service_time < proc[i].arrival_time)
            service_time = proc[i].arrival_time;
 
        waiting_time[i] = service_time - proc[i].arrival_time;
        
        service_time += proc[i].burst_time;
    }
}
 
void findTurnAroundTime(Process proc[], int n, int waiting_time[], int turn_around_time[]) {
    for (int i = 0; i < n; i++) {
        turn_around_time[i] = proc[i].burst_time + waiting_time[i];
    }
}
 
void findAverageTime(Process proc[], int n) {
    int waiting_time[n], turn_around_time[n];
    int total_waiting_time = 0, total_turn_around_time = 0;
 
    findWaitingTime(proc, n, waiting_time);
 
    findTurnAroundTime(proc, n, waiting_time, turn_around_time);
 
    cout << setw(10) << "Process" << setw(15) << "Burst Time" << setw(15) << "Arrival Time" 
         << setw(15) << "Waiting Time" << setw(20) << "Turn Around Time\n";
 
    for (int i = 0; i < n; i++) {
        total_waiting_time += waiting_time[i];
        total_turn_around_time += turn_around_time[i];
 
        cout << setw(10) << "P" << proc[i].id << setw(15) << proc[i].burst_time 
             << setw(15) << proc[i].arrival_time << setw(15) << waiting_time[i]
             << setw(20) << turn_around_time[i] << endl;
    }
 
    cout << "\nAverage Waiting Time = " << (float)total_waiting_time / n;
    cout << "\nAverage Turn Around Time = " << (float)total_turn_around_time / n << endl;
}
 
int main() {
    Process proc[] = {
        {1, 11, 0},  
        {2, 7, 3},    
        {3, 19, 8},   
        {4, 4, 13},   
        {5, 9, 17}    
    };
 
    int n = sizeof(proc) / sizeof(proc[0]);
 
    findAverageTime(proc, n); 
 
    system ("pause");
}
