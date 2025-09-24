#include<iostream>
#include<climits>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){ //constructor 
        this->val=val;
        this->left=NULL;
        this->right=NULL;
    }

};
void display(Node* root){
    if(root==NULL) return;
    cout<<root->val<<" ";
    // Recursive call
    display(root->left);
    display(root->right);
}
int sum(Node* root){
    if(root==NULL) return 0;
    return root->val+ sum(root->left) +sum(root->right);
}
// SizeofTree
int size(Node* root){
    if(root==NULL) return 0;
     return 1 + size(root->left) + size(root->right);

}

// Maximum value of the Tree
int maxofTree(Node* root){
    if(root==NULL) return INT_MIN;
    return max(root->val,max(maxofTree (root->left),(maxofTree(root->right))));
}

// Product of the Tree Node
int Product(Node* root){
    if(root==NULL) return 1;
    return root->val* Product(root->left) *Product(root->right);
}

// Minimum number of the Tree

int minofTree(Node* root){
    if(root==NULL) return INT_MAX;
    return min(root->val,min(minofTree (root->left),(minofTree(root->right))));
}



int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node* e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    display(a);
    cout<<endl;
    cout<<sum(a);
    cout<<endl;
    cout<<size(a);
    cout<<endl;
    cout<<maxofTree(a);
    cout<<endl;
    cout<<Product(a);
    cout<<endl;
    cout<<minofTree(a);
    


}