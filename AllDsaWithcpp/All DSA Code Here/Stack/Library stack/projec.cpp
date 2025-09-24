#include <iostream>
using namespace std;

struct Process {
    int id, arrival, burst, waiting, turnaround;
};

// Function to calculate waiting & turnaround time
void calculateTimes(Process p[], int n) {
    int completionTime = 0;
    
    for (int i = 0; i < n; i++) {
        completionTime += p[i].burst;
        p[i].turnaround = completionTime - p[i].arrival;
        p[i].waiting = p[i].turnaround - p[i].burst;
    }
}

// Function to display result
void displayProcesses(Process p[], int n) {
    cout << "PID\tArrival\tBurst\tWaiting\tTurnaround\n";
    for (int i = 0; i < n; i++) {
        cout << p[i].id << "\t" << p[i].arrival << "\t" << p[i].burst 
             << "\t" << p[i].waiting << "\t" << p[i].turnaround << endl;
    }
}

int main() {
    int n;
    cout << "Enter number of processes: ";
    cin >> n;
    
    Process p[n];
    cout << "Enter Process ID, Arrival Time & Burst Time:\n";
    for (int i = 0; i < n; i++) {
        cin >> p[i].id >> p[i].arrival >> p[i].burst;
    }
    
    calculateTimes(p, n);
    displayProcesses(p, n);
    
    return 0;
}
