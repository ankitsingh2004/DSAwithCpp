#include<iostream>
#include<stack>
#include<string>
using namespace std ;
int calculator(string s){
    int n=s.length();
    stack<int> st;
    int num=0;
    int ans=0;
    int sign=1;
    for(int i=0;i<n;i++){
    if(isdigit(s[i])){
        num =num*10+(s[i]-'0');

    }
    else if(s[i]=='+'){
        ans +=(num*sign);
        num=0;
        sign =1;
    }
    else if(s[i]=='-'){
        ans +=(num*sign);
        num=0;
        sign=-1;
    }
    else if(s[i]=='('){
        st.push(ans);
        st.push(sign);
        ans=0;
        num=0;
        sign=1;
    }
    else if(s[i]==')'){
        ans +=(num*sign);
        num=0;
     int ssign =st.top();
         st.pop();
         int lans= st.top();
         st.pop();
         ans *=ssign;
         ans +=lans;
    }
    }
    ans +=(num*sign);
    return ans;
}

int main() {
    string s1 = "1 + 1";
    string s2 = "2 - (1 + 2)";
    string s3 = "(1+(4+5+2)-3)+(6+8)";
    string s4 = "-(3+(2-1))";

    cout << "Result 1: " << calculator(s1) << endl;  // 2
    cout << "Result 2: " << calculator(s2) << endl;  // -1
    cout << "Result 3: " << calculator(s3) << endl;  // 23
    cout << "Result 4: " << calculator(s4) << endl;  // -4

    return 0;
}