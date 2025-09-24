#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    int key ,n;
     cout<<"Enter the number ";
     cin>>n;
     for(int i=0;i<n;i++){
        cin>>key;
        v.push_back(key);
     }
    //  int s_v =v.size();
    //  for(int i =-0;i<s_v;i++){
    //     cout<<v[i]<<" ";
    //     // we can use also this method  cout<<v.at(i)<<" ";
    //  }
    cout<<v.front()<<" "<<v.back(); // 1 front =1 last = 5
     cout<<endl;
}