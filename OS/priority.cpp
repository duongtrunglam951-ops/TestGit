#include <iostream> 

#include <vector> 

#include <algorithm> 

#include <iomanip> 

using namespace std; 

  

struct Process { 

    int id;                 

    int burst_time;        

    int priority;         

 }; 

  

bool compare(Process a, Process b) { 

    return a.priority < b.priority;  

} 

  

void findAverageTime(Process proc[], int n) { 

    sort(proc, proc + n, compare);  

  

    vector<int> waiting_time(n, 0);            

    vector<int> turn_around_time(n, 0);        

  

    for (int i = 1; i < n; i++) { 

        waiting_time[i] = proc[i - 1].burst_time + waiting_time[i - 1]; 

    } 

  

    for (int i = 0; i < n; i++) { 

        turn_around_time[i] = proc[i].burst_time + waiting_time[i]; 

    } 

  

    cout << setw(10) << "Process" << setw(15) << "Burst Time" << setw(15) << "Priority"  

         << setw(15) << "Waiting Time" << setw(20) << "Turn Around Time\n"; 

     

    int total_waiting_time = 0; 

    int total_turn_around_time = 0; 

  

    for (int i = 0; i < n; i++) { 

        total_waiting_time += waiting_time[i]; 

        total_turn_around_time += turn_around_time[i]; 

        cout << setw(10) << "P" << proc[i].id << setw(15) << proc[i].burst_time  

             << setw(15) << proc[i].priority << setw(15) << waiting_time[i] 

             << setw(20) << turn_around_time[i] << endl; 

    } 

  

    cout << "\nAverage Waiting Time = " << (float)total_waiting_time / n; 

    cout << "\nAverage Turn Around Time = " << (float)total_turn_around_time / n << endl; 

} 

  

int main() { 

    Process proc[] = { 

        {1, 10, 2}, 

        {2, 1, 1},  

        {3, 2, 3}  

      }; 

     

    int n = sizeof(proc) / sizeof(proc[0]);   

    findAverageTime(proc, n);   

  

    system("pause"); 

} 