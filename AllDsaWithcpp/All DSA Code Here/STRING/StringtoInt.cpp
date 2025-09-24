#include<iostream>
#include<string>
using namespace std;
int main(){
    string str ="12345678912345678";
    // Convert the String to integer 
    // int x =stoi(str);
    // cout<<x+1;
    
    // It is also convert the string to int but it is used th e long long int 
    long long x =stoll(str);
    cout<<x+1;



}