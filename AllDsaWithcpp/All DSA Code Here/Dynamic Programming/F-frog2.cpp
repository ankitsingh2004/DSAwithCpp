#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
vector<int>h; //heights 
vector<int> dp;
int k;
int f(int i){
  if(i>=h.size()){
    return INT_MAX;
  }
  if(i==h.size()-1){
    //Last Stone 
    return 0;
  }
if(dp[i]!=-1) return dp[i];

  int Ans=INT_MAX;
  for(int j=1;j<=k;j++){
    if(i+j >=h.size()) break;
    Ans =min(Ans,abs(h[i]-h[i+j]) + f(i+j));


  }
  return dp[i]= Ans;
}
int main(){
    int n;
    cin>>n>>k;
    h.resize(n);
    dp.resize(n,-1);

    for(int i=0;i<n;i++)cin>>h[i];
    cout<<f(0)<<"\n";
    return 0;

}