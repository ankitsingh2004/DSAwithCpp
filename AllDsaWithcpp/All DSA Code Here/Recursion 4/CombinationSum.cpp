#include<iostream>
#include<vector>
using namespace std;
void combination(vector<int> v,int arr[],int n, int tar,int idx){
    if(tar==0){
        for(int i=0;i<v.size();i++){
            cout<<v[i]<<" ";
        }
        cout<<endl;
        return;
    }
    if(tar<0) return;
    for(int i=idx;i<n;i++){
        v.push_back(arr[i]);
        combination(v,arr,n,tar-arr[i],i);
        v.pop_back();
    }
}
int main(){
    int arr[] = {2,3,5};
    // Calculate the length of The array 
    int n=sizeof(arr)/sizeof(arr[0]);
    vector<int> v;
     combination(v,arr,n,8,0);

}