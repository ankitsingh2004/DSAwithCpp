#include<iostream>
#include<deque>
using namespace std;
int main(){
    deque<int> dq;
    dq.push_back(10);
    dq.push_back(20);
    for(int i=0;i<dq.size();i++){
        cout<<dq[i]<<" ";
    }
    
} 