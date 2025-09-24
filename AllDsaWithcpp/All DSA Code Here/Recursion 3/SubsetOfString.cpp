
// 1st method 

// #include<iostream>
// #include<string>
// using namespace std;
// void printSubset(string ans,string original){
//     if(original==""){
//         cout<<ans<<endl;
//         return;
//     }
//     char ch=original[0];
//     printSubset(ans,original.substr(1));
//     printSubset(ans+ch,original.substr(1));

// }
// int main(){
//     string str="abc";
//     printSubset("",str);
// }


// 2nd method using vector
#include<iostream>
#include<vector>
#include<string>
using namespace std;
void StoreSubset(string ans, string original,vector<string>& v){
    if(original==""){
        v.push_back(ans);
        return;
    }
    char ch=original[0];
     StoreSubset(ans,original.substr(1),v);
     StoreSubset(ans+ch,original.substr(1),v);

}
int main(){
    string str="abc";
    vector<string>v;
    StoreSubset("" ,str,v);
    for(string ele:v){
        cout<<ele<<endl;
    }

}