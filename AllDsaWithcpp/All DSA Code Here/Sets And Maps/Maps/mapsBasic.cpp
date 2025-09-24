#include<iostream>
#include<unordered_map>
using namespace std;
// Built in the class => it is built in the Hash map
// class pair{
//     public:
//     string first;
//     int second;
// };


int main(){
    // pair<int,int>p;
    // p.first=1;
    // p.second=2;
    // cout<<p.first;
    unordered_map<string,int> m;
    pair<string ,int> p1;
    p1.first="Ankit";
    p1.second=78;
    pair<string ,int> p2;
    p2.first ="Rawat";
    p2.second =89;
    pair<string ,int>p3;
    p3.first="Singh";
    p3.second =90;
    m.insert(p1);
    m.insert(p2);
    m.insert(p3);
    // for(pair<string,int>p:m){
    for(auto p:m){ // auto =>It is Identify the element aur data type itself 
        cout<<p.first<<" "<<p.second<<endl;
    }
    
}