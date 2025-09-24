#include<iostream>
using namespace std;
int count=0;
void printSubArr(int arr[],int n){
    for(int start =0;start<n;start++){
        for(int end = start;end<n;end++){
            for(int i=start;i<=end;i++){
                cout<<arr[i]<<" ";
            }
             cout<<endl;
             count++;
        }
    }
}
int main(){
    int arr[] ={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    printSubArr(arr,n);
    cout<<"Total number of subaarays is = "<<count<<endl;;
    return 0;
}