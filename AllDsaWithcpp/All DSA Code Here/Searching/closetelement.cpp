#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
    vector<int> findClosestElements(vector<int>&arr,int k,int x){
        int n=arr.size();
        // S.C=>O(k) T.C O(logn+ k*logk)
        vector<int> ans(k); // k elements ko store karega 
        if(x<arr[0]) {
            for(int i=0;i<k;i++){
                ans[i]=arr[i];
                
            }
            return ans;
        }
        // 1 2 3 4 5 x=7 k=3 3closest element nikalnne h 0 0 0
        if(x>arr[n-1]){
            int i=n-1;
            int j=k-1;
            while(j>=0){
                ans[j]=arr[i];
                j--;
                i--;
            }
            return ans;
        }
        int lo=0;
        int hi=n-1;
        bool flag =false; // if x is present in arr  or not
        int t =0;// it is representing current index of the answer 
       int mid=-1;
        // Binary search 
        while(lo<=hi){
            mid=lo+(hi-lo)/2;
            if(arr[mid]==x) {
                flag =true; // present
                ans[t]  =arr[mid];
                t++;
                break;
            }
            else if(arr[mid]<x) lo=mid+1;
            else hi =mid-1;

          }
int lb =hi;
int ub=lo;
if(flag==true){
    lb =mid-1;
    ub=mid+1;
}
while(t<k && lb>=0 && ub<=n-1) {
    int d1 = abs(x-arr[lb]);// abs() => absolute value inbuilt function 
    int d2=abs(x-arr[ub]);
    if(d1<=d2){
        ans[t]=arr[lb];
        lb--;
    }
    else {  //d1<d2
    ans[t]=arr[ub];
    ub++;
    }
    t++;
}
if(lb<0){
    while(t<k){
        ans[t]=arr[ub];
        ub++;
        t++;
    }
}
    if(ub>=n-1){
         while(t<k){
        ans[t]=arr[ub];
        ub++;
        t++;
    }
}
sort(ans.begin(),ans.end());
return ans;

    }
    int main() {
    vector<int> arr = {1, 2, 3, 4, 5};
    int k = 4;
    int x = 3;
    vector<int> result = findClosestElements(arr, k, x);

    cout << "The closest elements are: ";
    for (int val : result) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}