#include<iostream>
using namespace std;
int main(){
    int arr[9]={1,2,4,5,9,15,18,21,24};
    int n=9;
    int x=20; // lowerbond 
    // Using linear search
    // for(int i=0;i<n;i++){
    //     if(arr[i]>x){
    //         // it is used for the Find the Lower bound of the array 
    //         cout<<"lower bound is ="<<arr[i-1]<<"";
    //         // if we are find find the upper bound then we are only changed 
    //         cout<<endl<<"upper bound is =" <<arr[i]<<" "; // and it will give the upper bound element from the array
    //         break;
    //     }
    //     // Time complexity is = O(n)
    // }

    // Using binary search 
    int lo=0;
    int hi=n-1;
    bool flag =false;
    while(lo<=hi){
        int mid =lo+(hi-lo)/2;
        if(arr[mid]==x) {
            cout<<arr[mid-1];
            // upper bound arr[mid+1] only change 
              flag=true;
            break;
          
        }  
        else if(arr[mid]<x){
            lo =mid+1;
        }
        else{
            hi =mid-1;
}
    }
    if(flag==false) cout<<"lower bound is = "<<arr[hi]<<" "<<endl;
    cout<<"Upper bound is = "<<arr[lo]<<" ";


}