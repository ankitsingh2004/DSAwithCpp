#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
int inf = INT_MAX;
using namespace std;
vector<int> dp;

int f(int n){
    if(n==0) return 0;
    if(n==1) return 0;
    if(n==2 ||n==3) return 1;
    if(dp[n]!=-1) return dp[n];
    int a= f(n-1);
    int b=(n%2==0) ? f(n/2) : inf;
    int c=(n%3==0)? f(n/3) : inf;
  dp[n] = 1 + min({a,b,c});
  return dp[n];
}
int main() {
    int n;

    cin>>n;
    dp.clear();
    dp.resize(n+1,-1);
    cout<<f(n)<<endl;
return 0;
}