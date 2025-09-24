#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int>v;
    v.push_back(6);//size =1 capacity=1 
      v.push_back(2);// 2 2
      v.push_back(9);//3 4 
    v.push_back(10);//4 4
    v.push_back(1); //5  8 
    v.push_back(8);  // 6  8 
    v.push_back(10); // 7 8 
    v.push_back(23);  // 8  8 
    v.push_back(12); // 9 16
    v.push_back(6); // 10 16 
      v.push_back(2);
      v.push_back(9);
    v.push_back(10);
    v.push_back(1);
    v.push_back(8);
    v.push_back(10);
    v.push_back(23);
    v.push_back(12);
    v.pop_back();
    v.pop_back();
    v.pop_back();   
    // for(int i=0;i<v.size();i++){
    //     cout<<v[i]<<" ";

    // }
    // cout<<endl ;
    // v.pop_back();
    // v.pop_back();
    // for(int i=0;i<v.size();i++){
    //     cout<<v[i]<<" ";

    // }
    cout<<"size is :"<<v.size()<<endl;
    cout<<"capacity is :"<<v.capacity()<<endl;
}