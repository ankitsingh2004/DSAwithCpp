#include <iostream>
using namespace std;
// This is the User Defined Data Type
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
// This is the User Defined data structure
class LinkedList
{
public:
    Node *head; // NUll ka ki val ni hota and na hii next hota hai
    Node *tail;
    int size;
    LinkedList()
    {
        head = tail = NULL;
        size = 0;
    }

    // InsertAt Tail
    void insertAtTail(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            tail->next = temp;
            tail = temp;
        }
        size++;
    }

    // insertAt Head if it is NuLL
    void insertAtHead(int val)
    {
        Node *temp = new Node(val);
        if (size == 0)
            head = tail = temp;
        else
        {
            temp->next = head;
            head = temp;
        }
        size++;
    }

    // InsertAt Index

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

    // DeleteAtHead
    void deleteAthead()
    {
        if (size == 0)
        {
            cout << "List is empty ";
            return;
        }
        head = head->next;
        size--;
    }

    // Delete at Last
    void deleteAtLast()
    {
        if (size == 0)
        {
            cout << "list is empty : ";
            return;
        }
        Node *temp = head;
        while (temp->next != tail)
        {
            temp = temp->next;
        }
        temp->next = NULL;
        tail = temp;
        size--;
    }


// DeleteAtINdex aur between 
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
        size--;
    }
}


    void display()
    {
        Node *temp = head;
        while (temp != NULL)
        {
            cout << temp->val << " ";
            temp = temp->next;
        }
        cout << endl;
    }
};

int main()
{
    LinkedList ll;
    ll.insertAtTail(10); //  {10}
    ll.display();
    ll.insertAtTail(20); //{10->20->NUll}
    ll.display();
    ll.insertAtTail(30); //{10->20->30->NUll}
    ll.display();
    ll.insertAtTail(40);
    ll.display();        //{10->20->30->40->NUll}
    ll.insertAtHead(50); ////{50->10 ->20->30->40->NUll}
    ll.display();
    ll.insertAtHead(06);
    ll.display();

    // for the inserAt idx
    ll.insertAtIndex(4, 80);
    ll.display();

    // cout<<ll.getAtIdx(1)<<endl;
    ll.deleteAthead();
    ll.display();

    ll.deleteAtLast();
    ll.display();
    ll.display();
    ll.deleteAtIdx(3);
    ll.display();
}