#include<iostream>
using namespace std;
int Sumofdigit(int n){
    // Base case 
    if(n>=0 && n<=9) return n;
    int dig =n%10;
    return dig + Sumofdigit(n/10);
}
int main(){
    int n;
    cout<<"Enter a number ";
    cin>>n;
    cout<<Sumofdigit(n)<<" ";
}