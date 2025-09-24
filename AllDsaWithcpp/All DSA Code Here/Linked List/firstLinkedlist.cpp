#include <iostream>
using namespace std;
class Node
{
public:
    int val;
    Node *next;
    Node(int val)
    {
        this->val = val;
        this->next = NULL;
    }
};
void display(Node *head)
{
    Node* temp = head;
    while(temp!=NULL){
    cout << temp->val << " ";
    temp = temp->next;
    }
    cout<<endl;
    cout<<"using the Recursion : ";
}

// Using the Recursively 

void displayRec(Node *head)
{
    // base 
    if(head==NULL) return ;
    cout << head->val << " "<<endl;
     displayRec(head->next);
      cout << head->val << " "; // here it is output reverse order 
    
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    a->next = b;
    b->next = c;
    c->next = d;
    display(a);
    displayRec(a);

    // Node*  temp =a;
    // while(temp!=NULL){
    //     cout<<temp->val<<" ";
    //     temp =temp->next;

    // }
    // Node a(10);
    // Node b(20);
    // Node c(30);
    // Node d(40);
    // // Forming ll
    // a.next =&b;
    // b.next=&c;
    // c.next=&d;
    // cout<<a.val<<endl;
    // cout<<b.val<<endl;
    // cout<<c.val<<endl;
    // cout<<d.val<<endl;
    // Without using b
    // a.next->val=70;  // a ke pass b ki access hai
    // cout<<(a.next)->val;
    // cout<<(((a.next)->next)->next)->val;

    // Node temp=a;
    // while(1){   // infinite times  loop
    //     cout<<temp.val<<" ";
    //     if(temp.next==NULL) break;
    //     temp =*(temp.next);
    // }
}
