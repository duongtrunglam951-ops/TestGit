#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

struct Process {
    string name;
    int arrivalTime, burstTime, remainingTime;
};

vector<Process> readProcesses(const string &inputt) {
    ifstream inFile(inputt);
    vector<Process> processes;
    string name;
    int arrivalTime, burstTime;
    while (inFile >> name >> arrivalTime >> burstTime) {
        processes.push_back({name, arrivalTime, burstTime, burstTime});
    }
    return processes;
}

void fcfs(const vector<Process> &processes) {
    int time = 0;
    cout << "Gantt chart for FCFS:\n";
    for (const auto &p : processes) {
        if (time < p.arrivalTime) time = p.arrivalTime;
        cout << "[" << time << "]--" << p.name << "--";
        time += p.burstTime;
        cout << "[" << time << "] ";
    }
    cout << endl;
}

#include <algorithm>

void sjf(vector<Process> processes) {
    int time = 0;
    cout << "Gantt chart for SJF:\n";
    while (!processes.empty()) {
        auto shortestJob = min_element(processes.begin(), processes.end(),
            [time](const Process &a, const Process &b) {
                return (a.arrivalTime <= time && (a.burstTime < b.burstTime));
            });
        if (shortestJob->arrivalTime > time) time = shortestJob->arrivalTime;
        cout << "[" << time << "]--" << shortestJob->name << "--";
        time += shortestJob->burstTime;
        cout << "[" << time << "] ";
        processes.erase(shortestJob);
    }
    cout << endl;
}

void roundRobin(const vector<Process> &processes, int quantum) {
    vector<Process> readyQueue = processes;
    int time = 0;
    cout << "Gantt chart for Round Robin (quantum = " << quantum << "):\n";
    while (!readyQueue.empty()) {
        auto &p = readyQueue.front();
        if (time < p.arrivalTime) time = p.arrivalTime;
        cout << "[" << time << "]--" << p.name << "--";
        if (p.remainingTime > quantum) {
            time += quantum;
            p.remainingTime -= quantum;
            readyQueue.push_back(p);
        } else {
            time += p.remainingTime;
            p.remainingTime = 0;
        }
        readyQueue.erase(readyQueue.begin());
        cout << "[" << time << "] ";
    }
    cout << endl;
}

void srtf(vector<Process> processes) {
    int time = 0;
    cout << "Gantt chart for SRTF:\n";
    while (!processes.empty()) {
        auto shortestRemaining = min_element(processes.begin(), processes.end(),
            [time](const Process &a, const Process &b) {
                return (a.arrivalTime <= time && (a.remainingTime < b.remainingTime));
            });
        if (shortestRemaining->arrivalTime > time) time = shortestRemaining->arrivalTime;
        cout << "[" << time << "]--" << shortestRemaining->name << "--";
        time++;
        shortestRemaining->remainingTime--;
        if (shortestRemaining->remainingTime == 0) {
            processes.erase(shortestRemaining);
        }
        cout << "[" << time << "] ";
    }
    cout << endl;
}

void writeResultsToFile(const string &filename, const string &data) {
    ofstream outFile(filename);
    outFile << data;
    outFile.close();
}

int main() {
    vector<Process> processes = readProcesses("inputt.txt");
    
    fcfs(processes);
    sjf(processes);
    roundRobin(processes, 2);
    srtf(processes);

    writeResultsToFile("outputt.txt", "FCFS, SJF, RR, SRTF results generated.\n");

    system("pause");
}

