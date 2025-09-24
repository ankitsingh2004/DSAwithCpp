#include<iostream>
#include<vector>
using namespace std;
vector<int> dp;
int cb(int n){
    if(n<=0) return 0;
    if(n==1) return 2;
   if(n==2) return 3;
    if(dp[n]!=-1) return dp[n];
    return dp[n]= cb(n-1) + cb(n-2);
}
int main(){
    int n;
    cout<<"Enter a number : ";
    cin>>n;
  dp.assign(n+1,-1);
    cout<<cb(n)<<"\n"; 
    return 0;
}