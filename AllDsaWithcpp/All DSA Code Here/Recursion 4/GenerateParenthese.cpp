#include<iostream>
#include<string>
#include<vector>
using namespace std;
void Generate(string s, int open, int close,int n){
    if(close==n) {
        cout<<s<<endl;
        return;
    }
    if(open<n) Generate(s+'(',open+1,close,n);
    if(close<open) Generate(s+')',open , close+1,n);

}
int main(){
    int n=3;
    Generate("",0,0,n);
} 