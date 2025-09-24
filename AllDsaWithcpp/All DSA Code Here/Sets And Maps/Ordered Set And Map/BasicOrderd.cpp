#include<iostream>
#include<set>
using namespace std;
int main(){
    set<int>s;
    s.insert(1);
    s.insert(30);
    s.insert(13);
    s.insert(4);
    s.insert(15);
    // All the element print in the Asscending ordered 
    for(int ele:s){
        cout<<ele<<" ";
    }
}