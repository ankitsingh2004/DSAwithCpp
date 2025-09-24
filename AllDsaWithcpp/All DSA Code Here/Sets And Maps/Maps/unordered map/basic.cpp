#include<iostream>
#include<map>
using namespace std;
int main(){
    map<int,int>m;
    m[3]=10;
    m[2]=20;
    m[1]=30;
    for(auto x:m){
        cout<<x.first<<" "<<x.second<<" "<<endl;
    }

}