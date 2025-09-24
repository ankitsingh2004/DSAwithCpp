#include<iostream>
#include<stack>
using namespace std;
void display(stack<int> &st){
    if(st.size()==0) return;
    int x=st.top();
    st.pop();
    display(st);
    cout<<x<<" ";
    st.push(x);
}
// Push the elemen in the  Bottom of the stack 
void pushBottom(stack<int> &st , int val){  //10 20 30 40 50 
    if(st.size()==0){
        st.push(val);
        return;
    }
    int x=st.top();
    st.pop();
    pushBottom(st,val);
    st.push(x);
}
void reverse(stack<int> &st){  // 50 40 30 20 10 
    if(st.size()==1) return ;
    int x=st.top();
    st.pop();
    reverse(st);
    pushBottom(st,x);

}
int main(){

    stack<int> st;
    // unnderflow stack 
    // st.pop(); // segmentation fault no run the code 
    //  st.top();
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);
    display(st);
    // pushBottom(st,-10);
    cout<<endl;
    reverse(st);
    display(st);
}