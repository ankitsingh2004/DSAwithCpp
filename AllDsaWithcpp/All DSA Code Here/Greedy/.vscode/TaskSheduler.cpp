#include<iostream>
#include<vector>
using namespace std;
int tastkShedul(vector<char>&task, int n){
    vector<int> freq(26,0);
    int count =0;
    for(int i=0;i<task.size();i++){
        freq[task[i] -'A']++;
        count =max(count , freq[task[i]-'A']);
    }
    int ans =(count-1) * (n+1); // count -1 is a highest frequency 
    for(int i=0;i<26;i++){
        if(freq[i]==count) {
            ans++;
        }
    }
    return ans> task.size() ? ans : task.size();
}

int main() {
    vector<char> tasks = {'A', 'A', 'A', 'B', 'B', 'B'};
    int n = 2;
    cout << tastkShedul(tasks, n) << endl;
    return 0;
}
// Ans will be 8  8 step for all the process complete 
// there is 8 steps to complete the task. A B _ A B _ A B  count then =8 steps 