#include<iostream>
#include<climits>
#include<queue>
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


Node* constructor(int arr[], int n){
    queue<Node*> q;
    Node* root=new Node(arr[0]);
    q.push(root);
    int i=1;
    int j=2;
    while(q.size()>0 && i<n){
        Node* temp=q.front();
        q.pop();
        Node* l;
        Node* r;
        if(arr[i]!=INT_MIN) l=new Node(arr[i]);
        else l=NULL;
        if(j!=n&&arr[j]!=INT_MIN) r=new Node(arr[j]);
        else r=NULL;

        temp->left=l;
        temp->right=r;
        if(l!=NULL) q.push(l);
        if(r!=NULL) q.push(r);

        i+=2;
        j+=2;
    }
    return root;
    }

    int levels(Node* root){
        if(root==NULL) return 0;
        return 1+max(levels(root->left),levels(root->right));

    }
    void nthLevel(Node* root, int curr,int level){
        if(root==NULL) return ;
        if(curr==level){
            cout<<root->val<<" "; 
            return;

        }
        nthLevel(root->left,curr+1,level);
        nthLevel(root->right,curr+1,level);
    }

    void levelOrder(Node* root){
        int n=levels(root);
        for(int i=1;i<=n;i++){
            nthLevel(root,1,i);
            cout<<endl;
        }
    } 
    // // Boundary traversal
    void leftboundary(Node* root){
        if(root==NULL) return;
        if(root->left==NULL&& root->right==NULL) return;
        cout<<root->val<<" ";
        leftboundary(root->left);
        if(root->left==NULL) leftboundary(root->right);
         
    }
    // BOTTOM BOUNDARY
    void Bottomboundary(Node* root){
        if(root==NULL) return;
        if(root->left==NULL&& root->right==NULL) cout<<root->val<<" ";
        Bottomboundary(root->left);
        Bottomboundary(root->right);
         
    } 
// Right Boundary 
void Rightboundary(Node* root){
    if(root==NULL) return;
    if(root->left==NULL&& root->right==NULL) return;
    // cout<<root->val<<" ";
    Rightboundary(root->right);
    if(root->right==NULL) Rightboundary(root->left);
    cout<<root->val<<" "; // reverse print 
}



// boundary 
void boundary(Node* root){
    leftboundary(root);
    Bottomboundary(root);
    Rightboundary(root->right);

}
int main(){
    // LEVEL ORDER
    // 1 
    // 2 3
    // 4 5 6
    // 7 8 9 10
    // 11 12 13 14
    // 15 16 17 18
    // 19 20 21 22 23
    // 24 25 26 27 28
    int arr[] = {1, 2, 3, 4, 5, INT_MIN, 6, 7, INT_MIN, 8, INT_MIN, 9, 10,INT_MIN, 11, INT_MIN, 
        12, INT_MIN, 13, INT_MIN, 14, 15, 16, INT_MIN, 17,INT_MIN,INT_MIN, 18, INT_MIN, 19, 
        INT_MIN, INT_MIN, INT_MIN, 20, 21, 22, 23, INT_MIN, 24, 25, 26, 27, 
        INT_MIN,28, INT_MIN};
    int n=sizeof(arr)/sizeof(arr[0]);
    Node* root=constructor(arr,n);
    // Boundary traversal
    // boundary(root);
    cout<<" level order print : "<<endl;
    levelOrder(root);
    cout<<endl;
    cout<<" Left Boundary node print : ";  // 1 2 4 7 11 15 19
    leftboundary(root);

    cout<<endl;
    cout<<"Bottom Boundary ";
    Bottomboundary(root);
    cout<<endl;
    cout<<"Right Boundary ";
    Rightboundary(root->right);
cout<<endl;
    cout<<" Boundary ";
    boundary(root);
}