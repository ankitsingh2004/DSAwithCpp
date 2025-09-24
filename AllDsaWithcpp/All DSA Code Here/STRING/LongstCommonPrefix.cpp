#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<string>v;
    v.push_back("flower");
    v.push_back("flow");
    v.push_back("flight");
    v.push_back("ankit");
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<endl;

    }
    cout<<endl;
    cout<<"After Sorting the String "<<endl;
    sort(v.begin(),v.end());
    for(int i=0;i<v.size();i++){
    cout<<v[i]<<endl;
    }
}