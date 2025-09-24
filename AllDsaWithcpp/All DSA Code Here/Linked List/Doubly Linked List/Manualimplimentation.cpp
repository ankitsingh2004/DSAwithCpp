#include<iostream>
using namespace std;
  class Node{  //DLL nodes 
    public:
    int val;
    Node* next;
    Node* prev;
    Node(int val){
        this->val=val;
        this->next=NULL;
        this->prev=NULL;
    }
  };

  void display(Node *head){ //O(1) Space complexity 
    while(head!=NULL){
        cout<<head->val<<" ";
        head=head->next;

    }
    cout<<endl;
  }


//   using recursion 


  void displayrec(Node* head){  //O(n)  Space comlexity 
    if(head==NULL) return ;
    cout<<head->val;
    displayrec(head->next);


  }

// normal display reverse 
void displayRev(Node *tail){  // O(1)
    while(tail!=NULL){
        cout<<tail->val<<" ";
        tail=tail->prev;
    }
    cout<<endl;

}

// Head 
void Displayhead(Node *head) {
    Node *temp = head;  // Initialize temp with head
    while (temp->prev != NULL) {
        temp = temp->prev;  // Move to the previous node
        cout<<temp->val<<" ";
    }
   
    head = temp;  // This assignment has no effect outside the function
   cout<<temp->val<<" ";
}
  


// Tailnode 
void displaytail(Node * tail){
    Node* temp=tail;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    tail=temp;
    cout<<temp->val<<" ";
}




//   reverse using recursion '
void displayrecrev(Node* head){   //O(n) Space complexity
    if(head==NULL) return ;
    displayrecrev(head->next);
    cout<<head->val<<" ";
  }
int main()
{
    Node* a=new Node(10);
    Node* b=new Node(20);
    Node* c=new Node(30);
    Node* d= new Node(40);
    Node* e=new Node(50);
    a->next=b;
    b->next=c;
    c->next=d;
    d->next=e;
    e->prev=d;
    d->prev=c;
    c->prev=b;
    b->prev=a;
    display(a);
    // displayrecrev(a);
    displayRev(e);
    Displayhead(a);

    displaytail(a);





}