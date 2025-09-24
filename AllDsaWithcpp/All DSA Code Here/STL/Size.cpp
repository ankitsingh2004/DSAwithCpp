// change the data type array to character 
#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> v;
    cout<<v.max_size()<<endl;//1073741823
    v.push_back(3);
     v.push_back(3);
      v.push_back(6);
       v.push_back(8);
        v.push_back(9);
}
