#include<iostream>
using namespace std;
int main(){
    int arr[]={0,0,0,0,0,0,1,1,1,1,1,1,1};
    // Time complexity => O(logn) and Space Complexity is => O(1) no extra space used 
    // int arr[]={0,0,0,0,0,0,0,0,0,0,0,0,0};
    int n=13;
    int x=1;
    int lo=0;
    int hi=n-1;
    int firstindx=-1;
    while(lo<=hi){
        int mid=lo+(hi-lo);
        if(arr[mid]==x) {
            if(mid==0){
            firstindx =mid;
            break;
        }
        else if(arr[mid-1]!=x){
        firstindx =mid;
           break;
        }
        else {
            hi =mid-1;

        }
        }
        else if(arr[mid]<x) lo=mid+1;
        else hi=mid-1;
    }
    if(firstindx==-1) cout<<0;
    else cout<<n-firstindx;


}