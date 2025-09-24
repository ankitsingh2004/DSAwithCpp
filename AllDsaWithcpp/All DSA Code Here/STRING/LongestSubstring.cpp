#include<iostream>
#include<string>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
     string s;
    cout<<"enter the string :";
    cin>>s;
    vector<int>dic(260,-1);
    int maxLen=0, start =-1;
    for(int i=0;i<s.length();i++){
        if(dic[s[i]]>start)
            start = dic[s[i]];
            dic[s[i]] =i;
            maxLen =max(maxLen,i-start);
    }
    cout<<"maxLen is :"<<maxLen;
}