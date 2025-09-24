#include<iostream>
#include<unordered_set>
using namespace std;
int main(){
    unordered_set<int>s;
s.insert(1);
s.insert(2);
s.insert(3);
s.insert(4);
s.insert(5); 
s.insert(1);
s.erase(1); // delete the 2 element 
int target=2; 
// s.find() -> it searches in the Set, and if 
// it is not found then it returns the last element 
if(s.find(target)!=s.end()){  // target exists 
    cout<<"Exists in the Set "<<endl;

} 
else cout<<"does not exists in the set"<<endl;
cout<<s.size()<<endl; //5 Set always return the Unique element 
for(int ele : s){
    cout<<ele<<" ";
}
}
 