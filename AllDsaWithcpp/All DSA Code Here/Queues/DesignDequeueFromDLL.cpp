#include <iostream>
using namespace std;
// This is the User Defined Data Type
class Node
{
public:
    int val;
    Node *next;
    Node* prev;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
        this->prev=NULL;

    }
};
// This is the User Defined data structure
class Deque{
public:
    Node *head; 
    Node *tail;
    int s;
    Deque()
    {
        head = tail = NULL;
        s = 0;
    }

    // InsertAt Tail In doubly linked list 
    void pushBack(int val)
    {
        Node *temp = new Node(val);
        if (s== 0)
            head = tail = temp;
        else
        {
            tail->next = temp;
            temp->prev=tail; // extra
            tail = temp;
        }
        s++;
    }

    // insertAt Head if it is NuLL  in Doubly linked list 
    void pushFront(int val)
    {
        Node *temp = new Node(val);
        if (s== 0)
            head = tail = temp;
        else
        {
            temp->next = head;
            head->prev=temp;
            head = temp;
        }
        s++;
    }
//     // DeleteAtHead Using the Doubly linked list 
    void popFront()
    {
        if (s == 0)
        {
            cout << "List is empty ";
            return;
        }
        head = head->next;
        if(head!=NULL) head->prev=NULL;
        if(head==NULL) tail=NULL;
        s--;
    }

//     // Delete at Last
    void popBack()
    {
        if (s == 0)
        {
            cout << "list is empty : ";
            return;
        }
        else if(s==1){
            popFront();
            return;
        }
        Node *temp = tail->prev;
        temp->next=NULL;
        tail=temp;
        s--;
    }


int front(){
    if(s==0){
        cout<<"Deque is Empty! ";
        return -1;
    }
    return head->val;
}

int back(){
    if(s==0){
        cout<<"Deque is Empty! ";
        return -1;
    }
    return tail->val;
}
int size(){
    return s;
}

// Empty
bool empty(){
if(s==0) return true;
else return false;
}
void display() {
    Node *temp = head;
    while (temp != NULL) {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
} 
};

int main()
{
   Deque dq;
   dq.pushBack(10);
   dq.pushBack(20);
   dq.pushBack(30);
   dq.pushBack(40);
   dq.display(); //10 29 30 40
   dq.popBack();  
   dq.display(); //10 20 30 
   dq.popFront(); 
   dq.display(); // 20 30 front element delete from the queue 
   dq.pushFront(5);
   dq.display(); //5 20 30 
   dq.pushBack(60);
   dq.display(); // 5 20 30 60 
   cout<<dq.front()<<endl;  // 5 
   cout<<dq.back()<<endl; // 60

}