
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
    Node *temp = head;
    while (temp != NULL)
    {
        cout << temp->val << " ";
        temp = temp->next;
    }
    cout << endl;
}

// InsertAtIndex the element
void insertAtIndex(int idx, int val)
{
    Node *temp = new Node(val);
    Node *t = new Node(val);
    for (int i = 1; i <= idx - 1; i++)
    {
        temp = temp->next;
    }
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

    // display(a);
    // insertAtBeginning(a,60);
    // display(a);
    // insertAtBeginning(a,70);
    display(a);
    insertAtIndex(4, 80);
    display(a);
}
