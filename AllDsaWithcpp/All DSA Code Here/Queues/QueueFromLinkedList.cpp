#include<iostream>
#include<queue>
using namespace std;
class Node{  //user define data type 
    public:
    int val;
    Node* next;
    Node(int val){
        this->val=val;
        this->next=NULL;
    }
};
class  Queue {  //user defined data structure
    public:
    Node* head;
    Node* tail;
    int sizee;
    Queue(){
        head=tail=NULL;
        sizee=0;
    }
    // push 
    void  push(int val){
        Node* temp=new Node(val);
        if(sizee==0)head=tail=temp;
        else{
            tail->next=temp;
            tail=temp;

        }
        sizee++;
    }
    void pop(){
        if(sizee==0){
            cout<<"Queue is Empty! ";
            return;
        }
        head=head->next;
        sizee--;
    }

    int front(){
        if(sizee==0) {
            cout<<" Queue is empty!";
            return-1 ;
        }
        return head->val;
    }

    int back(){
        if(sizee==0) {
            cout<<" Queue is empty!";
            return-1 ;
        }
        return tail->val;
    }

    int size(){
        return sizee;
    }
    // empty
    bool empty(){
        if(sizee==0) return true;
        else return false;
    }


    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->val<<" ";
            temp=temp->next;
        }
        cout<<endl;
    }
};
int main(){
    Queue q;
    q.push(10);
    q.push(20);
    q.push(30);
    q.push(40);
    q.display();
    q.push(50);
    q.push(60);
    q.display();
    q.pop();
    q.display();

}