#include<iostream>
#include<vector>
// using array
using namespace std;
class Queue{
    public :
    int f;
    int b;
    vector<int>arr;
    Queue(int val){ //constructor
        f=0;
        b=0;
        vector<int> v(val);
        arr=v;
    }

void push(int val){
    if(b==arr.size()){
        cout<<"Queue is Full "<<endl;
        return;
    } 
    arr[b]=val;
    b++;
}
void pop(){
    if(b-f==arr.size()) {   //size 
        cout<<" queue is EMPTY! "<<endl;
        return;
    }
    f++; // pop
}

int front(){
    if(b-f==arr.size()){
        cout<<"Queue Is EMPTY! "<<endl;
        return -1;
    }
    return arr[f];

}
int back(){
    if(b-f==arr.size()) {
        cout<<" Queue is Empty!"<<endl;
        return -1;
    }
    return arr[b-1];
}

int size(){
    return b-f;
}

bool empty(){
    if(b-f==arr.size()) return true;
    else return false;
}

// Display he queue 
void display()
{
    for(int i=f;i<b;i++){
        cout<<arr[i]<<" ";
    }
    cout<<endl;
}
};


int main(){
    Queue q(5);
    // push ,pop , front , back , size , empty 
    q.push(10);   //10 
    q.push(20);    //10 20
    q.push(30);   // 10 20 30
    q.push(40);  //10 20 30 40
    q.display(); // 10 20 30 40 
    q.push(50);     //10 20 30 40 50   
    q.push(60);   //Queue is FULL 
    q.display();    //10 20 30 40 50 
    q.pop();   //10 pop(delete)   20 30 40 50
    q.display();  //20 30 40 50
    q.front();
    q.back();
    q.display();
    q.size();

}