#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){

    vector<int>arr;
    arr.push_back(12);
    arr.push_back(3);
    arr.push_back(4);
    arr.push_back(1);
    for(int i=0;i<arr.size();i++){
        cout<<arr.at(i)<<" ";
    }
    // sorting
    cout<<endl;
    sort(arr.begin(),arr.end());
        for(int i=0;i<arr.size();i++){
            cout<<arr.at(i)<<" ";
        }
        cout<<endl;

    }

