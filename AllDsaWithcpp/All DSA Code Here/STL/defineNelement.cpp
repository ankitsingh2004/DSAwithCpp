#include<iostream>
#include<vector>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>v(n); // now we can simplify add the element without write down the Push_back function
    for(int i=0;i<n;i++){
        cin>>v[i]; //input 
    }

    for(int i=0;i<n;i++){
        cout<<v[i]<<" "; //input 
    }
}