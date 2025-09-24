// Using recursion
#include<iostream>
#include<string>
using namespace std;
bool isPalindrome(string s, int i,int j){
    if(i>j) return true;
    if(s[i]!=s[j]) return false;
    return isPalindrome(s,i+1,j-1);

}
int main(){
    string s="abcddcba";
    cout<<isPalindrome(s,0,s.length()-1);

}





















// //Using string
// #include<iostream>
// #include<string>
// using namespace std;
// bool isPalindrome(string str){
//     int i =0;
//     int j=str.length()-1;
//     while(i<=j){
//         if(str[i]!=str[j]) return false;
//         i++;
//         j--;
//     }
//     return true;
// }
// int main(){
//     string str="mom";
//     cout<<isPalindrome(str);


// }
