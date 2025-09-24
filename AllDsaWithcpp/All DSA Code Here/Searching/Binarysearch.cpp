#include<iostream>
using namespace std;
int main(){
    int arr[9]={1,2,3,4,5,9,18,24,25};
    int n=9;
    int tar =18;
 
    cout<<"target is = "<<tar<<endl;
    for(int i=0;i<9;i++){
        cout<<arr[i]<<" ";
    }
    // Binary search 
    int lo=0;
    int hi=n-1;
       bool flag =false;
    while(lo<=hi){
        int mid=(lo+hi)/2;
        if(arr[mid]==tar){
            cout<<endl<<"found at index "<<mid<<endl;
        // cout<<mid;
        flag =true;
        break;
    }
        else if(arr[mid]<tar) {
            lo =mid+1;
        }
        else{
        hi=mid-1;
        }

            }
            if(!flag){
                cout<<"target"<<tar<<"Not found in the array"<<endl;

            }
return 0;

}