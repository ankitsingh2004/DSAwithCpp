#include<iostream>
#include<vector>
#include<climits>
using namespace std;
int main(){

    // TC O(n^2) S.C= O(n)

    int arr[]={19,12,23,8,16};
    int n=5;
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
     vector<int> v(n,0); //0 means not visited 
    int x=0;

    // It is used for the if o  ur array is negative element then it will give us the correct index of the array;
    // for(int i=0;i<n;i++){
    //     int min=INT_MAX;
    //     int mindx=-1;
    //     for(int j=0;j<n;j++){
    //         if(v[j]==1) continue;
    //         else {
    //             if(min>arr[j]){
    //                 min=arr[j];
    //                 mindx=j;
    //             }
    //         }
    //     }
    //     arr[mindx]=x;
    //     v[mindx]=1;//visited 
    //     x++;
    // }

// it is give the negative number in the array and it will give us the correct index of the array;
    for(int i=0;i<n;i++){
        int min=INT_MAX;
        int mindx=-1;
        for(int j=0;j<n;j++){
            if(arr[j]<=0) continue;
            else {
                if(min>arr[j]){
                    min=arr[j];
                    mindx=j;
                }
            }
        }
        arr[mindx]=-x;
        v[mindx]=1;//visited 
        x++;
    }

    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}
