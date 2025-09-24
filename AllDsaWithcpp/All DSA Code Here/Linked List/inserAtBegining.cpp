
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
}


// InsertAtBetween the element 
void insertAtIndex(Node* &head, int idx, int val) {
    // if (idx < 0) {
    //     cout << "Invalid index!" << endl;
    //     return;
    // }
    
    Node* t = new Node(val);
    // if (idx == 0) {
    //     t->next = head;
    //     head = t;
    //     return;
    // }

    Node* temp = head;
    for (int i = 1; i < idx && temp != NULL; i++) {
        temp = temp->next;
    }
    // if (temp == NULL) {
    //     cout << "Index out of bounds!" << endl;
    //     return;
    // }
    t->next = temp->next;
    temp->next = t;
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
   insertAtIndex(a,3,200);
    display(a);




}

   