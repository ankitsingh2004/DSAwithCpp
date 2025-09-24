#include<iostream>
using namespace std;
int BinaryString(int n){
    if(n==1) return 2;
    if(n==2) return 3;
    return BinaryString(n-1) + BinaryString(n-2);
}
int main(){
    int n;
    cout<<"Enter the number : ";
    cin>>n;
    cout<<BinaryString(n);
    return 0;
}