#include <iostream>
#include <algorithm>
using namespace std;

struct Process {
    int id, arrival, burst, waiting, turnaround, priority;
};

// FCFS Scheduling
void fcfs(Process p[], int n) {
    int completionTime = 0;
    
    for (int i = 0; i < n; i++) {
        completionTime += p[i].burst;
        p[i].turnaround = completionTime - p[i].arrival;
        p[i].waiting = p[i].turnaround - p[i].burst;
    }
}

// SJF Scheduling
void sjf(Process p[], int n) {
    sort(p, p + n, [](Process a, Process b) { return a.burst < b.burst; });
    fcfs(p, n); // Same logic as FCFS after sorting by burst time
}

// Round Robin Scheduling
void roundRobin(Process p[], int n, int quantum) {
    int remaining[n], time = 0;
    for (int i = 0; i < n; i++) remaining[i] = p[i].burst;

    bool done;
    do {
        done = true;
        for (int i = 0; i < n; i++) {
            if (remaining[i] > 0) {
                done = false;
                if (remaining[i] > quantum) {
                    time += quantum;
                    remaining[i] -= quantum;
                } else {
                    time += remaining[i];
                    p[i].waiting = time - p[i].arrival - p[i].burst;
                    p[i].turnaround = time - p[i].arrival;
                    remaining[i] = 0;
                }
            }
        }
    } while (!done);
}

// Priority Scheduling
void priorityScheduling(Process p[], int n) {
    sort(p, p + n, [](Process a, Process b) { return a.priority < b.priority; });
    fcfs(p, n);
}

// Display Results
void display(Process p[], int n) {
    cout << "PID\tArrival\tBurst\tPriority\tWaiting\tTurnaround\n";
    for (int i = 0; i < n; i++) {
        cout << p[i].id << "\t" << p[i].arrival << "\t" << p[i].burst << "\t"
             << p[i].priority << "\t\t" << p[i].waiting << "\t" << p[i].turnaround << endl;
    }
}

int main() {
    int n, choice, quantum;
    cout << "Enter number of processes: ";
    cin >> n;

    Process p[n];
    cout << "Enter PID, Arrival Time, Burst Time, Priority:\n";
    for (int i = 0; i < n; i++) {
        cin >> p[i].id >> p[i].arrival >> p[i].burst >> p[i].priority;
    }

    cout << "\nChoose Scheduling Algorithm:\n1. FCFS\n2. SJF\n3. Round Robin\n4. Priority\nChoice: ";
    cin >> choice;

    if (choice == 3) {
        cout << "Enter Time Quantum: ";
        cin >> quantum;
    }

    switch (choice) {
        case 1: fcfs(p, n); break;
        case 2: sjf(p, n); break;
        case 3: roundRobin(p, n, quantum); break;
        case 4: priorityScheduling(p, n); break;
        default: cout << "Invalid Choice!\n"; return 1;
    }

    display(p, n);
    return 0;
}
