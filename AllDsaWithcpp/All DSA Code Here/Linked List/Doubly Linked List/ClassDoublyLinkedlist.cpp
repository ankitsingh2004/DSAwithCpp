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
class DDL{
public:
    Node *head; 
    Node *tail;
    int size;
    DDL()
    {
        head = tail = NULL;
        size = 0;
    }

    // InsertAt Tail In doubly linked list 
    void insertAtTail(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            tail->next = temp;
            temp->prev=tail; // extra
            tail = temp;
        }
        size++;
    }

    // insertAt Head if it is NuLL  in Doubly linked list 
    void insertAtHead(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            temp->next = head;
            head->prev=temp;
            head = temp;
        }
        size++;
    }

//     // InsertAt Index Using doubly lined list 

    void insertAtIndex(int idx, int val)
    {
        Node *temp = new Node(val);
        if (idx < 0 || idx > size)
            cout << "invalid index" << endl;
        else if (idx == 0)
            insertAtHead(val);
        else if (idx == size)
            insertAtTail(val);
        else
        {
            Node *t = new Node(val);
            Node *temp = head;
            for (int i = 1; i <= idx - 1; i++)
            {
                temp = temp->next;
            }
            t->next = temp->next;
            temp->next = t;
            t->prev=temp; //extra 
            t->next->prev=t;  // extra 

            size++;
        }
    }

    int getAtIdx(int idx)
    {
        if (idx < 0 || idx >= size) 
        {
            cout << "invalid index";
            return -1;
        }
        else if (idx == 0)
            return head->val;
        else if (idx == size - 1)
            return tail->val;
        else
        {
            Node *temp = head;
            for (int i = 1; i <= idx; i++)
            {
                temp = temp->next;
            }
            return temp->val;
        }
    }

//     // DeleteAtHead Using the Doubly linked list 
    void deleteAthead()
    {
        if (size == 0)
        {
            cout << "List is empty ";
            return;
        }
        head = head->next;
        if(head!=NULL) head->prev=NULL;
        if(head==NULL) tail=NULL;
        size--;
    }

//     // Delete at Last
    void deleteAtLast()
    {
        if (size == 0)
        {
            cout << "list is empty : ";
            return;
        }
        else if(size==1){
            deleteAthead();
            return;
        }
        Node *temp = tail->prev;
        temp->next=NULL;
        tail=temp;
        
        size--;
    }


// // DeleteAtINdex aur between 
void deleteAtIdx(int idx){
    if(size==0) {
        cout<<"list is empty ";
        return;
    }
    else if(idx<0|| idx>=size){
        cout<<"invalid index";
        return;

    }
    else if(idx==0) return deleteAthead();
    else if(idx==size-1) return deleteAtLast();
    else {
        Node* temp=head;
        for(int i=1;i<=idx-1;i++){
            temp=temp->next;
        }
        temp->next=temp->next->next;
        temp->next->prev=temp;  // Etra Line 
        size--;
    }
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
    DDL list;

    list.insertAtTail(10);
    list.insertAtTail(20);
    list.insertAtTail(30);
    list.insertAtTail(40);
    list.insertAtTail(50);
    list.display();
    list.insertAtTail(60);
    list.display();

    list.insertAtHead(5);
    list.display();

    list.insertAtIndex(2,70);
    list.display();
    list.deleteAthead();
    list.display();
    list.deleteAtLast();
    list.display();
    list.deleteAtIdx(3);
    list.display();
    cout<<list.getAtIdx(3);
   

}