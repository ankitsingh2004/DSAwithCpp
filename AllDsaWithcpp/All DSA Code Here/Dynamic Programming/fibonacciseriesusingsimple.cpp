#include<iostream>
#include<vector>
#define ll unsigned long long int
using namespace std;
vector<int> dp;
ll  fibo(int n){
    if(n==0 || n==1) return n;
   ll a=0;
   ll  b=1;
   ll c;
   ll  i=2;
    while(i<=n){
        c =a+b;
         a=b;
         b=c;
       i++;
    }
    return c;
}
int main(){
    int n;
    cin>>n;
    cout<<fibo(n);
    return 0;
}