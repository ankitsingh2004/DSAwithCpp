#include<iostream>
#include<climits>
using namespace std;
class Node{
    public:
    int val;
    Node* left;
    Node* right;
    Node(int val){
        this->val=val;
        this->left=NULL;
        this->right=NULL;

    }
};
int level(Node* root){
    if(root==NULL) return 0;
    return 1 + max(level(root->left),level(root->right));
}
void print(Node* root, int curr, int level){ // optimize 
    if(root==NULL)return;
    if(curr==level){
 cout<<root->val<<" ";
 return;
}
    print(root->left,curr+1,level);
    print(root->right,curr+1,level);

}

// Print nodes at a specific level (Right to Left)
void reversePrint(Node* root, int curr, int level) {
    if (root == NULL) return;
    if (curr == level) {
        cout << root->val << " ";
        return;
    }
    reversePrint(root->right, curr + 1, level);
    reversePrint(root->left, curr + 1, level);
}


void levelOrder(Node* root){
    int n=level(root);
    for(int i=1;i<=n;i++){
        print(root,1,i);
        cout<<endl;
    }
}

void reverseLevelOrder(Node* root) {
    int n = level(root);
    for (int i = 1; i <= n; i++) {
        reversePrint(root, 1, i);
        cout << endl;
    }
}
int main(){
    Node* a=new Node(1);
    Node* b=new Node(2);
    Node* c=new Node(3);
    Node* d=new Node(4);
    Node*e=new Node(5);
    Node* f=new Node(6);
    Node* g=new Node(7);
    a->left=b;
    a->right=c;
    b->left=d;
    b->right=e;
    c->left=f;
    c->right=g;
    levelOrder(a);
    cout<<endl;
    cout << "\nReverse Level Order Traversal:" << endl;
    reverseLevelOrder(a);

}