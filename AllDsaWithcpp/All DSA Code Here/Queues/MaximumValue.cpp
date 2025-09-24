#include<iostream>
#include<climits>
using namespace std;
void Max(int arr[],int n,int idx,int max){
    if(idx==n) 
    {
        cout<<max;
        return;
    }
    if(max<arr[idx]) max=arr[idx];
    Max(arr,n,idx+1,max);

}
int main(){
    int arr[] ={1,2,4,5,6,7,0,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    Max(arr,n,0,INT_MIN);
}