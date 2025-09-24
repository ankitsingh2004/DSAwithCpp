#include<iostream>
using namespace std;
int main(){
    int arr[5][6] = {
        {0, 0, 0, 0, 1, 1},
        {0, 0, 1, 1, 1, 1},
        {0, 0, 0, 1, 1, 1},
        {0, 1, 1, 1, 1, 1},
        {0, 0, 0, 1, 1, 1}
    }; // 5 rows, 6 columns
   
    int m=5;//row  
    int n=6; //column 
    int row = -1;
    int maxones=-1;
    int x=1;
    for(int i=0;i<m;i++){
         
        int count =0; // number of ones in ith row
        int lo=0;
    int hi=n-1;
    int firstindx=-1;
    while(lo<=hi){
        int mid=lo+(hi-lo)/2;
        if(arr[i][mid]==x) {
            if(mid==0){
            firstindx =mid;
            break;
        }
        else if(arr[i][mid-1]!=x){
        firstindx =mid;
           break;
        }
        else {
            hi =mid-1;

        }
        }
        else if(arr[i][mid]<x) lo=mid+1;
        else hi=mid-1;
    }
    if(firstindx!=-1) count =n-firstindx;
    
    if(maxones<count){
        maxones=count;
        row=i;

    }
    }
cout<<"roes ="<<row<<" "<<"columns = "<<maxones;


}