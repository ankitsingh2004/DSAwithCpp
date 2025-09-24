#include<iostream>
#include<stack>
using namespace std;
int main(){
    stack<int> st;
    cout<<st.size()<<endl; //0
    st.push(10); //1
    st.push(20); //2
    st.push(30); //3
    st.push(40);  //4
    st.push(50);
    // cout<<st.size()<<endl;
    // st.pop();  // 1 size delete or  remove 
    // cout<<st.size()<<endl;  
    // // cout<<st.top()<<endl;  // 30 because top most value is = 30 
    // while(st.size()>0){
    //     cout<<st.top()<<endl;
    //     st.pop();
    // }

    stack<int> temp;
    // while(st.size()>0){
    //     cout<<st.top()<<" ";
    //     temp.push(st.top());
    //     st.pop();   // 50 40 30 20 10/
    // }
    // // // Putting elements back from temp to set 
    // while(temp.size()>0){
    //     st.push(temp.top());
    //     temp.pop();

    // } 
    // cout<<endl<<st.top()<<endl;  // 50

    // 10 20 30 40 50 
    while(st.size()>0){
        temp.push(st.top());
        st.pop();   // 50 40 30 20 10/
    }
    // // Putting elements back from temp to set 
    while(temp.size()>0){
        cout<<temp.top()<<" ";
        st.push(temp.top());
        temp.pop();

    } 
    // cout<<endl<<st.top()<<endl;
    
}