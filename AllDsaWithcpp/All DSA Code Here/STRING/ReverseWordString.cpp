#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
 string reverseWords(string s) {
        int n=s.length();
        string res="";
        reverse(s.begin(),s.end());
        for(int i=0;i<n;i++){
            string word="";
            while(i<n && s[i]!=' '){
                word +=s[i];
                i++;
            }
            reverse(word.begin(),word.end());
            if(word.length()>0){
                res+=" "+ word;

            }
        }
        return res.substr(1);
    }
int main(){
   string s ="Hello World"; // s = "  hello world  "  Output: "world hello"

   string result =reverseWords(s);
   cout<<result<<endl;

}