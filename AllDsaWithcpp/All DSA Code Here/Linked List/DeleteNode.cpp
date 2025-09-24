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
    while (head != NULL)
    {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}
Node *deleteNode(Node *head, int Targetval)
{
    if (head->val == Targetval)
    {
        head = head->next;
        return head;
    }
    Node *temp = head;
    while (temp->next->val != Targetval)
    {
        temp = temp->next;
    }
    temp->next = temp->next->next;
    return head;
}
int main()
{
    Node *a = new Node(10);
    Node *b = new Node(20);
    Node *c = new Node(30);
    Node *d = new Node(40);
    Node *e = new Node(50);
    Node *f = new Node(60);
    Node *g = new Node(70);
    Node *h = new Node(80);

    a->next = b;
    b->next = c;
    c->next = d;
    d->next = e;
    e->next = f;
    f->next = g;
    g->next = h;

    Node *head = a;
    display(head);
    deleteNode(head, 20);
    display(head);
}