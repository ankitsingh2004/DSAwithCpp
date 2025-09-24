// Output 3 11 
// 1 5 7 
// Ans = 3
#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
vector<int> coins;
vector<int> dp(1000005,-1);
int f(int x){
    if(x==0) return 0;
    if(dp[x]!=-1) return dp[x];
    int ans =INT_MAX;
    for(int i=0;i<coins.size();i++){
    if(x-coins[i]<0) continue;
    ans = min(ans, f(x-coins[i]));
    }
    if(ans == INT_MAX) return dp[x]=-1;
    return dp[x] =1 + ans;
}
int main(){
    int n,x;
    cout << "Enter number of coins and target amount: ";
    cin>>n>>x;
    for(int i=0;i<n;i++){
        int num;
        cin>>num;
        coins.push_back(num);
    }
    cout<<f(x)<<"\n";
    return 0;

}