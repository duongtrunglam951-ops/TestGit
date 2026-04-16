#include <iostream> 

#include <algorithm> 

#include <iomanip> 

using namespace std; 

  

struct Process { 

    int id;             

    int burst_time;     

    int arrival_time;   

}; 

  

int findNextProcess(Process proc[], bool is_completed[], int n, int current_time) { 

    int min_burst = INT_MAX; 

    int next_process = -1; 

  

    for (int i = 0; i < n; i++) { 

        if (!is_completed[i] && proc[i].arrival_time <= current_time && proc[i].burst_time < min_burst) { 

            min_burst = proc[i].burst_time; 

            next_process = i; 

        } 

    } 

    return next_process; 

} 

  

void findWaitingTime(Process proc[], int n, int waiting_time[]) { 

    bool is_completed[n] = {false};  

    int current_time = 0;            

    int completed = 0;                 

    while (completed < n) { 

        int next_process = findNextProcess(proc, is_completed, n, current_time); 

  

        if (next_process == -1) { 

            current_time++; 

        } else { 

            waiting_time[next_process] = current_time - proc[next_process].arrival_time; 

            if (waiting_time[next_process] < 0) waiting_time[next_process] = 0; 

            current_time += proc[next_process].burst_time; 

            is_completed[next_process] = true; 

            completed++; 

        } 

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

    system("pause"); 

} 