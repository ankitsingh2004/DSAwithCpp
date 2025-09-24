#include<iostream>
#include<vector>
#include<climits>
#include<algorithm>
using namespace std;
int minPro(vector<int>&arr){
    int cn=0, cz=0 ,cp=0,pro_neg=1,pro_pos=1;
    int largeNeg =INT_MIN;
    for(int i=0;i<arr.size();i++){
        if(arr[i]<0){
            cn++;
            pro_neg *= arr[i];
            largeNeg=max(arr[i],pro_neg);
        }
        if(arr[i]==0) cz++;
       if(arr[i]>0){
        cp++;
        pro_pos *=arr[i];
       }
    }
    if(cn==0)
    if(cz > 0) return 0;
    else {
        auto it =min_element(arr.begin(),arr.end());
        return *it;
    }
    else {
        if(cn%2==0){
            // even
            return (pro_neg/largeNeg*pro_pos);

        }
        else {
            return pro_neg* pro_pos;
        }
    }

}
int main(){
    vector<int> arr{-11,2,3,4};
    cout<<minPro(arr);
    return 0;

}
