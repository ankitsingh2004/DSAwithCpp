#include<iostream>
using namespace std;
// Using the Global variable 
int ans = 0;
int reverse(int n){

// now here we are used the REFERENCES 
// int reverse(int n, int &ans){
if(n<=0) return ans;
int dig=n%10;
ans = ans*10+dig; 
return reverse(n/10);
}
int main(){
    int n;
    cout<<"enter number ";
    cin>>n;
    int ans=0;
    cout<<reverse(n)<<endl;
    // cout<<reverse(n,ans)<<endl;
}