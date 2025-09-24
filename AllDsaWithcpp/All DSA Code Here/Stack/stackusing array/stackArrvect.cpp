#include<iostream>
using namespace std;
class Stack{
    public:
    int arr[5];
    int indx=-1;
    void push(int val){
        if(indx==4){
            cout<<"Stack is Full ";
            return;
        }
        indx++;
        arr[indx]=val;
    }
    void pop(){
        indx--;

    }
    int top(){
        return arr[indx];

    }
    int size(){
        return indx+1;
    }
    // Display the element of the Stack
    void display(){
        for(int i=0;i<=indx;i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
};
int main(){
    Stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    st.push(40);
    st.push(50);

    cout<<st.size()<<endl;
    st.pop();
    cout<<st.size()<<endl;
    cout<<st.top();
    st.push(80);
    cout<<endl;
    st.push(90);
    cout<<endl;
    st.display();



}