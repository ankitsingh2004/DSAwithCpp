#include<iostream>
#include<vector>
#define ll long long int
#define mod 1000000007
using namespace std;
vector<ll> dp(1000005,-1);
ll f(int n){
    if(n==0) return 1;
    if(dp[n]!=-1) return dp[n];
    int sum =0;
    for(int i=1;i<=6;i++) { // why till the 6 because in the dice only 6  num 1 2 3 4 5 6 
       
        if(n-i < 0) break;
        sum =(sum %mod + f(n-i)%mod)% mod;  
    }
    return dp[n] = sum%mod;
}

// Bottom Up Approach Tabulation method  Time complexity O(n)  S.C. O(1)
ll fbu(int n){
    dp[0]=1; // base case 
    for(int k=1;k<=n;k++){
    ll sum=0;
    for(int i=1;i<=6;i++){
    if(n-k<0) break;
    sum =(sum%mod + dp[k-i]%mod)%mod;

    }
     dp[k] = sum%mod;
    }
    return dp[n];
}

int main(){
    int n;
    cin>>n;
    cout<<f(n)<<"\n";
    return 0;
}