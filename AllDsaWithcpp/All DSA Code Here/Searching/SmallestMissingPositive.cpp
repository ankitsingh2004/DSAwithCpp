#include<iostream>
using namespace std;
int main(){
    int arr[]={0,1,2,3,4,6,9,12}; // mising 5 
    int n=8;
    // It is solve by using the linear search T.C=> O(n)

    // for(int i=0;i<n;i++){
    //     if(i!=arr[i]){
    //         cout<<i<<" ";
    //         break;
    //     }
    // }

    // Now we will solve in this question using Binary Search or solve its in the Optimize way
    // To reduce the time complexity we will use the Binary Search T.C=> O(log n)
    int lo=0;
    int ans =-1;
    int hi=n-1;
    while(lo<=hi){
    int mid=lo+(hi-lo);
    if(arr[mid]==mid) lo=mid+1;
    else{
        ans =mid;
        hi=mid-1;
    }
} 
cout<<ans<<" ";
}