#include<iostream>
#include<vector>
using namespace std;
class Node{
    public:
    int val;
    Node*next;
    Node (int val){
        this->val=val;
        this->next=NULL;

    }
};
int lengthOfLinkedList(Node *head){
    Node* temp=head;
    int count=0;
    while(temp!=NULL){
      temp=temp->next;
        count++;
   
    }
    return count;
}
int main() {
    vector<int> arr = {2, 5, 8, 7};
    
    // Create a linked list
    Node* head = new Node(arr[0]);
    head->next = new Node(arr[1]);
    head->next->next = new Node(arr[2]);
    head->next->next->next = new Node(arr[3]);
    
    // Print the length of the linked list
    cout << lengthOfLinkedList(head) << '\n';
}
