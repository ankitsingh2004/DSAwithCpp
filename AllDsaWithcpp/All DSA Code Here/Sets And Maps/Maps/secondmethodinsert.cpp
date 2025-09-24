#include<iostream>
#include<unordered_map>
using namespace std;
int main(){
    unordered_map<string, int> m;
    m["Ankit"] =67;
    m["Rawat"]=89;
    m["Singh"] =79;
    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
    // Erase the ELEMENT  
    m.erase("Ankit");
    cout<<"After erase the string and element "<<endl;
    for(auto p:m){
        cout<<p.first<<" "<<p.second<<endl;
    }
   cout<<m.size()<<endl;
   cout<<m["Rawat"]; // frequency  2, 89
}