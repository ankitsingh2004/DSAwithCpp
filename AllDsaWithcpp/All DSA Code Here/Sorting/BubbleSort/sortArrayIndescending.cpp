#include<iostream>
#include<vector>
using namespace std;
int main(){
    int arr[] ={5,4,3,9,6,7,8,-1,2};
    int n =9;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
    // // Bubble Sort 
    for(int i=0;i<n-1;i++){
        // Traverse 
        bool flag =true;
        for(int j =n-1;j>=1+i;j--){
            if(arr[j]>arr[j-1]){
                swap(arr[j],arr[j-1]);
                flag =false;
            }
        }
        if(flag==true) break;
    }

    // Bubble Sort  Optimised Approach 
    // for(int i=0;i<n-1;i++){
    //     // Traverse 
    //     bool flag =true;
    //     for(int j =0;j<n-1-i;j++){
    //         if(arr[j]>arr[j+1]){
    //             swap(arr[j],arr[j+1]);
    //             flag =false;
    //         }
    //     }
    //     if(flag==true){  // swap didn't happen
    //         break;
    //     }
    // }


    cout<<endl;
     for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";

    }
}