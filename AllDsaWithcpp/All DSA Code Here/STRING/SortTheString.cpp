#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main(){
    string s;
    cout<<"enter the string ";

    // cin>>s;
    getline(cin,s); //Output => Enter the string=> Name then output will be Naem because Capital letter ASCII value is low and small letter is high.

    sort(s.begin(),s.end());
    cout<<s;


}