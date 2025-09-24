#include<iostream>
using namespace std;
int main(){
    int arr[]={1,2,2,3,3,3,3,3,3,4,4,4,5,5,6};
    int n=15;
    int x=9;
//  Output =8 index => last occurence of 3 
    int lo=0;
    int high=n-1;
    bool flag =false;
    while(lo<=high){
        int mid=lo+(high-lo)/2;
        if(arr[mid]==x) {
            if(mid==-1){
                 flag=true;
            cout<<mid<<" ";
            break;
            }
           else  if(arr[mid+1]!=x) {
            flag=true;
            cout<<mid<<" ";
            break;
            }
            else
             lo =mid+1; 
        
        }
        else if(arr[mid]<x) lo=mid+1;
        else high=mid-1;
    }

if(flag==false) 
{
    cout<<-1;
}


}