#include<iostream>
#include<stack>
using namespace std;
void print(stack<int> st){
    stack<int>temp;
    while(st.size()>0){
        temp.push(st.top());
        st.pop();
    }
    // putting elements back from temp to st 
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();

    }
}
// void pushAtBottom(stack<int> st, int val){  // pass by value no change the stack  10 20 30 40 50 
void pushAtBottom(stack<int>&st, int val){   // pass by reference change the val of stack 80 10 20 30 40 50  
    stack<int> temp;
    while(temp.size()>0){
        st.push(temp.top());
        temp.pop();
    }
    st.push(val);

    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();

    }

}
int main(){
    stack<int> st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    print(st);
    cout<<endl;
    pushAtBottom(st,80);  
    print(st); // 80 10 20 30 40 50 

}