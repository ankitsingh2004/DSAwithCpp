#include<iostream>
using namespace std;
int f(int n){
    if(n==1 || n==2) return n;
    return f(n-1) + (n-1)*(n-2);
    
}
int main(){
    int n;
    cout<<"enter the n ";
    cin>>n;

    cout<<f(n);
    return 0;
}