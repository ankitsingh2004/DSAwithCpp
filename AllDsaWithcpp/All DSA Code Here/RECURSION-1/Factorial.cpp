#include<iostream>
using namespace std;
int factorial(int n){
    // base case
    if(n==0||n==1)
        return 1;
        // Recursive call
   return  n*factorial(n-1);
}
int main(){
    int n=5;
    cin>>n;
    cout<<factorial(n);

}